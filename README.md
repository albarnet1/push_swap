_This project has been created as part of the 42 curriculum by albarnet, dakuznet._

# Push_swap

## Table of content
-  [Description](#description)
	- [Algorithms](#algorithms)
	- [Rules](#rules)
- [Instructions](#instructions)
	- [Makefile rules](#makefile-rules) 
	- [Execution](#execution)
	- [Source files overview](#source-files-overview)
- [Contribution](#contribution)
- [Resources](#resources)
- [Use of AI](use-of-ai)

## Description

**Push_swap** is a program that calculates and displays on the standard output the shortest sequence of **push_swap** operations (see [Rules](#rules)) needed to sort the integers received as arguments. These operations are performed on two stacks: a, which contains the array from the standard input, and b, which is initially empty. The runtime of the program can be chosen between four strategies: simple O(n²), medium O(n√n), complex O(n log n) and adaptive, that based on the measured disorder of the input. The optional benchmark mode (`--bench`) displays metrics of the completed sorting (disorder, strategy and its complexity class, total number of operations, the count per each operation type).

### Algorithms
**Disorder metric.** Computed once, before any move:  
`disorder = mistakes / total_pairs`, 
where a mistake is a pair `i < j` with `a[i] > a[j]` (0 = sorted, 1 = reverse sorted).

**1. Simple – O(n²)** — for the simple algorithm we used selection sort mainly because it was the simplest to implement. This algorithm searches through the entire stack for the lowest value, saves the location as an integer, rotates through stack A based on that location integer and at the end pushes it to the B stack. It does this over and over untill stack A is sorted. Selection sort is O(n²) because it does a full scan for every element it places. 

**2. Medium – O(n√n)** — The algorithm first assigns every value a rank from 0 to `n − 1` (where n is the array length), which guarantees that the bucket width is never zero. It then computes the number of buckets as k = ⌈√n⌉ and the bucket width as width = `⌈n / k⌉ = (n + k − 1) / k`. Each element is placed into the bucket with `index = rank / width`, which always lies in `[0, k − 1]`. Because every bucket holds about √n elements, each bucket is sorted with selection sort in O(√n²) = O(n) timek. Distributing the elements takes O(n), sorting all k ≈ √n buckets takes √n · O(n) = O(n√n), and concatenating the buckets in index order takes O(n), so the total complexity is O(n√n). Empty buckets are skipped, and the result is the sorted array.

**3. Complex – O(n log n)** — for the complex algorithm we used radix sort adaptation LSD because we had to make a choice and we had a few key inspirations that made this the simplest to implement. This function assigns every number in stack A a number we call "rank", the stackis sorted based on that number. How the actual sorting works is that the function looks as the last bit of the number, then if it is 1 it rotates stack A to the next element and if it is 0 it will push the number to stack B. After it has gone through stack A doing this it will push everything back from stack B to stack A. Radix LSD does one pass per bit, and each pass handles all n elements once: every element gets either ra or pb, and the ones in B come back with pa, so a pass costs O(n). With ranks, the largest value is n − 1, which has about log(n) bits, so you need about log(n) passes (7 for 100 elements, 9 for 500). Multiplying the two gives n × log(n), so O(n log n). The reason ranks are necessary is because of negative values according to two's complement.

**4. Adaptive** — selects a method from the measured disorder:

| Disorder      | Method           | Target     |
| ------------- | ---------------- | ---------- |
| < 0.2         | Simple strategy  | O(n)$^*$   |
| 0.2 ≤ d < 0.5 | Medium strategy  | O(n√n)     |
| ≥ 0.5         | Complex strategy | O(n log n) |
$^*$ Approximation for almost sorted arrays

### Rules

| Rule                     | Description                                                                                           |
| ------------------------ | ----------------------------------------------------------------------------------------------------- |
| `sa` (swap a)            | Swap the first two elements at the top of stack a.<br>Do nothing if there is only one or no elements. |
| `sb` (swap b)            | Swap the first two elements at the top of stack b.<br>Do nothing if there is only one or no elements. |
| `ss`                     | Take the first element at the top of b and put it at the top of a.<br>Do nothing if b is empty.       |
| `pa` (push a)            | Take the first element at the top of b and put it at the top of a.<br>Do nothing if b is empty.       |
| `pb` (push b)            | Take the first element at the top of a and put it at the top of b.<br>Do nothing if a is empty.       |
| `ra` (rotate a)          | Shift up all elements of stack a by one.<br>The first element becomes the last one.                   |
| `rb` (rotate b)          | Shift up all elements of stack b by one.<br>The first element becomes the last one.                   |
| `rr`                     | ra and rb at the same time.                                                                           |
| `rra` (reverse rotate a) | Shift down all elements of stack a by one.<br>The last element becomes the first one.                 |
| `rrb` (reverse rotate b) | Shift down all elements of stack b by one.<br>The last element becomes the first one.                 |
| `rrr`                    | ra and rrb at the same time.                                                                          |

## Instructions

### Makefile rules

From the root of the repository:
```bash
make
```
This compiles all sources (see [Source files overview](#source-files-overview)) with `cc -Wall -Wextra -Werror -g3` and produces the `push_swap` executable.

| Rule                | Description                                                                                     |
| ------------------- | ----------------------------------------------------------------------------------------------- |
| `make` / `make all` | Builds the `push_swap` executable                                                               |
| `make clean`        | Removes the object files (also runs `clean` in `ft_printf_libft/` and `ft_printf_libft/Libft/`) |
| `make fclean`       | Runs `clean`, then removes `push_swap` (also runs `fclean` in the two sub-folders)              |
| `make re`           | Runs `fclean`, then `all` (full rebuild)                                                        |

### Execution

```bash
./push_swap [--bench] [--simple |Instructions --medium | --complex | --adaptive] <integers...>
```
- The first integer is the head of stack `a`.
- With no strategy flag, `--adaptive` is used.
- The operations are printed on `stdout`, one per line. `--bench` metrics and `Error` messages are printed on `stderr`.

**Examples:**

```bash
./push_swap 2 1 3 6 5 8                       # default: adaptive strategy
./push_swap --simple 5 4 3 2 1                # force the O(n²) algorithm
./push_swap --complex 4 67 3 87 23            # force the O(n log n) algorithm
./push_swap --bench $(cat args.txt) 2> bench.txt | wc -l   # count operations, save metrics
```

### Source files overview

| File(s)                                                                     | Role                                               |
| --------------------------------------------------------------------------- | -------------------------------------------------- |
| `main.c`, `algorithms.c`                                                    | Entry point, arguments parsing, strategy selection |
| `ft_simple.c`, `ft_medium.c`, `complex_sort.c`, `ft_adaptive.c`             | The four sorting strategies                        |
| `ft_disorder.c`                                                             | Disorder metric                                    |
| `ft_swap.c`, `ft_push.c`, `ft_rotate.c`, `ft_rrotate.c`                     | Stack operations                                   |
| `list_funcs.c`, `ft_check_duplicates.c`, `ft_onerror_funcs.c`, `ft_isnum.c` | Stack helpers, input validation, error handling    |
| `ft_bench.c`                                                                | `--bench` mode                                     |
| `ft_printf_libft/`                                                          | Own `ft_printf` and `libft`                        |

## Contribution

 - *albarnet:* Simple sorting algorithm, Complex sorting algorithm, Bench mode, parsing and launching parts of the program
 - *dakuznet:* Medium sorting algorithm, adaptive sorting algorithm, the set of Rules, README. 
 
 All other parts of the program, such as Makefile, header file, the general design of the program, disorder function, list functions, Norminette styling, debugging and testing, are the product of common contribution.

## Resources

- `man` pages for the libft and ft_printf functions being reimplemented
- The subject "Push_swap Version 1.0"
- "The Norm Version 4.1"
- Bhargava, Aditya Y. _Grokking Algorithms: An illustrated guide for programmers and other curious people_. Simon and Schuster, 2024.
- [CS50's Introduction to Computer Science](https://learning.edx.org/course/course-v1:HarvardX+CS50+X/home)
- [Valgrind](https://valgrind.org/docs/manual/quick-start.html#quick-start.mcrun) for memory leaks
- [Push Swap Visualizer](https://push-swap-visualizer.vercel.app/)
- ([https://pythontutor.com](https://pythontutor.com/)) a visual debugger for smaller snippets of code
- ([https://github.com](https://github.com/)) for Francinette and for reference pages to learn how certain applications of code work better than others.
- Peer-learning and peer-review with fellow Codam students

### Use of AI

AI tools were used to visualize and learn about sorting algorithms before writing them in code. It was also used to edit this README, for grammar and spelling checks.
