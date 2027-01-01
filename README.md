*This project has been created as part of the 42 curriculum by ymoussao, zatahri.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a limited set of operations. The goal is to print a short sequence of operations that leaves every number in stack `a`, in ascending order, with the smallest at the top.

| Operation | Effect |
|---|---|
| `sa`, `sb`, `ss` | swap the first two elements of `a`, of `b`, or of both |
| `pa`, `pb` | push the top of `b` onto `a`, or the top of `a` onto `b` |
| `ra`, `rb`, `rr` | rotate `a`, `b`, or both: the first element becomes the last |
| `rra`, `rrb`, `rrr` | reverse rotate `a`, `b`, or both: the last element becomes the first |
 
The repository contains two programs:

- **`push_swap`** prints the operations that sort the input. It contains four strategies: simple, medium, complex and adaptive.
- **`checker`** (bonus) reads operations from the standard input, applies them to the stack, and prints `OK` or `KO`.

## Instructions

### Compilation

```sh
make          # builds push_swap
make bonus    # builds checker
make clean    # removes the object files
make fclean   # removes the object files, archives and programs
make re       # rebuilds push_swap from scratch
```

`push_swap` is linked with our own `ft_printf` (`libftprintf.a` and `ft_printf.h`).

### Output streams

Our version of `ft_printf` writes to the standard error (`stderr`, file descriptor 2) instead of the standard output. We use it to print the `--bench` report. The operations are printed with `write` on the standard output (`stdout`, file descriptor 1).

Keeping the two separate means the benchmark never mixes with the operations, so the output can still be piped into `checker` when `--bench` is active.

### Usage

```sh
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers...>
```

The first integer is the top of stack `a`. Numbers can be separate arguments, one quoted string, or a mix of both.

| Flag | Effect |
|---|---|
| `--simple` | forces the O(n²) strategy |
| `--medium` | forces the O(n√n) strategy |
| `--complex` | forces the O(n log n) strategy |
| `--adaptive` | chooses the strategy from the disorder (default) |
| `--bench` | prints the disorder, strategy and operation counts to the standard error |

### Examples

```sh
# Sort a list
./push_swap 2 1 3

# Check the result
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG

# Count the operations for 500 random numbers
shuf -i 0-9999 -n 500 > args.txt; ./push_swap $(cat args.txt) | wc -l

# Check the result and save the benchmark to a file
./push_swap --bench --complex $ARG 2> bench.txt | ./checker $ARG
```

### Errors

Both programs print `Error` to the standard error when an argument is not an integer, is outside the `int` range, is empty, or is a duplicate. `push_swap` also rejects two strategy flags or a repeated `--bench`. `checker` also rejects unknown or badly formatted operations.

With no argument, both programs print nothing. If the input is already sorted, `push_swap` prints no operations.

## Algorithms

### Preparation

**Ranks.** Each number receives a rank from `0` (smallest) to `n - 1` (largest). The strategies then work on ranks, so negative numbers and large gaps make no difference.

**Disorder.** Before any move, we compare every pair of numbers:

```
disorder = pairs in the wrong order / total pairs
```

The result goes from `0` (sorted) to `1` (reverse order).

**Small stacks.** Sizes 2, 3 and 5 use a dedicated sort in every strategy. For 5 numbers, we push the two smallest to `b`, sort the remaining three, then push the two back.

All complexities below count **generated push_swap operations**, not the time spent by the C code.

### Simple: selection sort, O(n²)

1. Find the smallest rank left in `a`.
2. Rotate `a` in the shorter direction to bring it to the top, then `pb`.
3. When `a` is empty, `pa` everything back.

**Why this algorithm:** it is easy to understand and verify, which makes it a good baseline. It also benefits from stacks where the next smallest number is already close to the top.

**Upper bound:** each of the `n` extractions needs at most `n/2` rotations. With `n` `pb` and `n` `pa`, the total is at most `n²/2 + 2n`, so **O(n²)**.

### Medium: range-based sort, O(n√n)

The range size is `k = 1.5 × √n`, with the root rounded up. Let `s` be the number of elements already in `b`.

1. Look at the rank on top of `a`:
   - `rank <= s`: `pb`, then `rb`, which sends it to the bottom of `b`;
   - `rank <= s + k`: `pb`, which keeps it at the top of `b`;
   - otherwise: `ra`.
2. When `a` is empty, repeatedly bring the largest rank of `b` to the top and `pa` it.

**Why this algorithm:** the sliding range leaves `b` partly organised, with the large ranks near its two ends. The next largest rank is therefore always a short rotation away. It gives our lowest operation counts on random lists of 100 and 500 numbers.

**Upper bound:**

- *Filling `b`:* during one full turn of `a`, every rank up to `s + k` is pushed, so `s` grows by more than `k`. There are at most about `n/k` turns of at most `n` rotations each, which is O(n²/k) = O(n√n).
- *Emptying `b`:* when a rank is pushed, at most about `k` smaller ranks are still waiting in `a`. Only those can later separate it from the end of `b`. Two consecutive maximums are therefore O(k) positions apart, and `n` extractions cost O(nk) = O(n√n).

The total is **O(n√n)**.

### Complex: LSD radix sort, O(n log n)

For each bit of the ranks, starting from the lowest:

1. Go through the whole of `a`: `pb` if the bit is `0`, `ra` if it is `1`.
2. `pa` everything back from `b`.

Each pass keeps the order created by the previous one, so `a` is sorted after the last bit.

**Why this algorithm:** its cost depends only on `n`, never on the initial order, so the result is predictable. Ranks keep the number of bits as small as possible.

**Upper bound:** there are about `log2(n)` passes. Each one uses `n` operations to go through `a` and at most `n` `pa`. The total is at most about `2n log2(n)`, so **O(n log n)**.

### Adaptive

| Disorder | Method | Complexity |
|---|---|---|
| `< 0.2` | selection sort | O(n²) |
| `>= 0.2` and `< 0.5` | range-based sort | O(n√n) |
| `>= 0.5` | radix sort | O(n log n) |

**Why these thresholds:** `0.2` and `0.5` are the limits set by the subject, and each regime uses the method that meets its complexity target.

- **Low disorder:** few pairs are in the wrong order, so the next smallest number is often close to the top.
- **Medium disorder:** selection sort starts to need long rotations, while the range-based sort only needs short ones.
- **High disorder:** the input has little useful order left. Radix sort ignores the order and has the best growth for large inputs.

**Known trade-off:** for 100 or 500 numbers, the range-based sort uses fewer operations than radix sort, because its constant factor is smaller. In our tests radix sort became better between 1600 and 2500 random numbers. We keep it for high disorder because the subject requires O(n log n) there.

### Space

Each number is stored in one node, and nodes move between `a` and `b` without being copied. Every strategy uses **O(n)** memory in total and only O(1) extra.

## Performance

These are the numbers of operations measured on random lists. Every result was verified as sorted.

| Size | Strategy | Average | Maximum |
|---|---|---|---|
| 3 | adaptive | 1.2 | 2 |
| 5 | adaptive | 8 | 12 |
| 100 | simple | 1454 | 1744 |
| 100 | medium | 581 | 631 |
| 100 | complex | 1084 | 1084 |
| 100 | adaptive | 824 | 1084 |
| 500 | simple | 32181 | 34103 |
| 500 | medium | 5091 | 5350 |
| 500 | complex | 6784 | 6784 |
| 500 | adaptive | 5833 | 6784 |

Sizes 3 and 5 cover every possible order. Size 100 uses 200 random lists per strategy, and size 500 uses 40. Random lists have a disorder close to `0.5`, so the adaptive strategy uses either the medium or the complex method.

## Contributions

| Learner | Main work |
|---|---|
| **ymoussao** | range-based sort, small-stack sorts, parsing, benchmark, utilities, checker |
| **zatahri** | selection sort, radix sort, strategy selection, stack operations, disorder metric |

Both learners reviewed the whole project and can explain every part of it.

## Resources

### References

- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort) - basis of the simple strategy
- [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort) - the idea of grouping values by range
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) - basis of the complex strategy
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation) - how complexity is expressed

### Use of AI

We AI for these tasks:

- **Learning:** explanations of sorting algorithms and how to adapt them to stack operations.
- **Testing:** running exhaustive and random tests, memory checks and the measurements shown above.

We reviewed and tested the suggestions before using them.