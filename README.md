# C Programming & Data Structures Lab

A comprehensive, well-structured collection of practical C programs covering pointers, dynamic memory management, sorting algorithms, linear data structures, and recursion.

## Repository Structure

### 1. Pointers & Dynamic Memory (`/01-Pointers-and-Memory`)
* **`pointer_basics.c`**: Demonstrates memory addressing, referencing (`&`), and dereferencing (`*`).
* **`pointer_addition.c`**: Performs arithmetic operations directly via memory pointers.
* **`array_sum_pointers.c`**: Traverses and sums array elements using pointer arithmetic.
* **`dynamic_array_malloc.c`**: Implements dynamic memory allocation (`malloc`) and cleanup (`free`).

### 2. Structures & Sorting (`/02-Structs-and-Sorting`)
* **`sort_cities_by_population.c`**: Uses structures and selection sort to order cities based on population size.
* **`youngest_person_struct.c`**: Compares records using structure pointers (`->`).

### 3. Linked Lists (`/03-Linked-Lists`)
* **`singly_linked_list.c`**: Menu-driven implementation supporting creation, insertion (beginning, end, specific position), deletion, element counting, and traversal.
* **`reverse_linked_list_recursive.c`**: Reverses a singly linked list in-place using recursion.

### 4. Stacks & Queues (`/04-Stacks-and-Queues`)
* **`array_stack.c`**: Static LIFO stack implementation using arrays with `push`, `pop`, `peek`, and overflow/underflow checks.
* **`linked_list_stack.c`**: Dynamic LIFO stack implementation using a singly linked list.
* **`split_stack_even_odd.c`**: Separates even and odd elements from a stack using auxiliary stacks.
* **`copy_even_stack.c`**: Copies even numbers from a source stack to a destination stack while preserving the original stack order.
* **`linked_list_queue.c`**: Dynamic FIFO queue implementation with `enqueue`, `dequeue`, and `display` operations.
* **`circular_array_queue.c`**: Circular FIFO queue implementation using a fixed-size array with modulo wrap-around.
* **`priority_queue.c`**: Linked-list-based priority queue inserting elements in descending order of priority.

### 5. Recursion (`/05-Recursion`)
* **`recursive_power.c`**: Computes $x^y$ recursively.
* **`decimal_to_binary_recursive.c`**: Converts a decimal integer to its binary representation using recursion.
* **`recursive_palindrome.c`**: Checks whether a string is a palindrome recursively.
* **`recursive_array_max.c`**: Finds the maximum element in an array using recursion.

## Compilation & Execution
Compile any program using GCC:
```bash
gcc folder_name/file_name.c -o program
./program
