# Big-O Notation

Big-O describes how an algorithm's work **scales as the input size grows**.

> Big-O isn't about exact speed. It's about **scalability**.

---

## Quick Reference

| Big-O | Name | Typical example | Scaling |
|---|---|---|---|
| **O(1)** | Constant | Accessing an element in a vector (`v[i]`) | Stays the same |
| **O(log n)** | Logarithmic | Binary search | Grows very slowly |
| **O(n)** | Linear | Counting elements in a list | Grows in step with `n` |
| **O(n log n)** | Linearithmic | Sorting, repeated priority queue operations | Slightly worse than linear |
| **O(n²)** | Quadratic | Nested loops | Gets impractical quickly |

Listed from fastest to slowest as `n` grows.

---

## The Details

### O(1): Constant time

The work doesn't depend on input size.

- Example: accessing an element in a vector by index.

### O(log n): Logarithmic time

Each step **halves** the problem.

- Example: binary search.

### O(n): Linear time

The work grows in direct proportion to the input.

- Example: counting the elements in a list.

### O(n log n): Linearithmic time

Often shows up in efficient sorting, or when you do `n` operations that each cost O(log n).

- Examples: sorting algorithms, repeated priority queue operations.

### O(n²): Quadratic time

Typically comes from **nested loops**. Doubling the input roughly quadruples the work.

- Becomes impractical quickly as `n` grows.

---

## Key Takeaway

Big-O tells you how an algorithm **behaves as the input gets large**, not how many milliseconds it takes on your machine.