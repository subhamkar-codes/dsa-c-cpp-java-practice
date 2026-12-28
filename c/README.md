# C DSA Practice

This folder contains my Data Structures and Algorithms practice programs written in C.

## Programs

| File | Topic |
| --- | --- |
| `problem1.c` | Array sum and product; basic time complexity |
| `timecomplx/problem2.c` | Time complexity practice |
| `11_array_deletion.c` | Array deletion |
| `array_insertion.c` | Array insertion |
| `adt_array_implitation_08.c` | Array ADT |
| `12_LinearSearch.c` | Linear search |
| `12_binarySearch.c` | Binary search |
| `14_LinkedList.c` | Linked list traversal |
| `15_linkedListInsertion.c` | Linked list insertion |
| `18_linkedList_deletation.c` | Linked-list deletion: first node, index, last node, and by value |
| `20_circular_linkedlist.c` | Circular linked-list traversal, insertion, and deletion |
| `21_DoublyLinkedList.c` | Doubly linked-list traversal, insertion, and deletion |
| `24_StackInArray.c` | Array-based stack setup; manually adds three values and checks whether the stack is empty or full | 
| `24_StackOpretion.c` | Array-based stack operations: `isFull`, `isEmpty`, `push` and `pop`, with overflow and underflow messages |
| `27_stack_PeekOpretion.c` | Stack `peek(i)`: read the value at a position counted from the top, without removing it |
| `28_StackOpretion_StackTop_StackBottom.c` | `stackTop` and `stackBottom`: read the top and bottom values of the stack |
Each file is a separate program. Compile and run one at a time.
| `30_StackInLinkedList.c` | Linked-list stack: push, pop, empty/full checks, and traversal |
| `30_StackInLinkedList2.c` | Linked-list stack using a global `top`: push, pop, and traversal |
| `31_Stack_LinkedList_OtherOpretion.c` | Linked-list stack with `peek(position)` from the top |
| `32_ParenthesisMatching.c` | Check balanced `(` and `)` using a character stack |
| `33_MultiParenthesis.c` | Intended to check nested `()`, `[]`, and `{}` |
| `37_InfixToPostfix.c` | Converts infix expressions with single-character operands and `+`, `-`, `*`, `/` to postfix using a stack |
| `41_QueueUsingArray.c` | Linear array-based queue with `enqueue`, `dequeue`, `isEmpty`, and `isFull` |
| `44_CircularQueue.c` | Circular array queue with `enqueue`, `dequeue`, `isEmpty`, and `isFull` |
| `46_QueueUsingLinkedList.c` | Linked-list queue with front and rear pointers, enqueue, dequeue, and traversal |
| `47_DoubleEndedQueue.c` | Linear array deque with insertion and deletion at both ends, plus empty and full checks |
| `51_BubbleSort.c` | Bubble sort with an early exit when a pass makes no swaps |
| `53_InsertionSort.c` | Insertion sort by shifting larger values and inserting each key in order |
| `55_SelectionSort.c` | Selection sort by finding and swapping the minimum value on each pass |
| `56_QuickSort.c` | Recursive quicksort using the first item as the pivot |

## Compile and run

You need a C compiler such as GCC.

From this folder, in Windows PowerShell:

```powershell
gcc .\array_insertion.c -o .\array_insertion.exe
.\array_insertion.exe
```

To run the linked-list examples:

```powershell
gcc .\20_circular_linkedlist.c -o .\circular_linkedlist.exe
.\circular_linkedlist.exe

gcc .\21_DoublyLinkedList.c -o .\doubly_linked_list.exe
.\doubly_linked_list.exe
```

On macOS or Linux:

```bash
gcc 21_DoublyLinkedList.c -o doubly_linked_list
./doubly_linked_list
```

Replace the source filename to compile another program. `timecomplx/problem2.c` is currently empty and has no program to compile.

## Notes

- `11_array_deletion.c` shifts the values and then writes the supplied element into the deleted position.
- `12_binarySearch.c` contains a linear-search loop after a return statement, so that loop is unreachable.
- The expanded `20_circular_linkedlist.c` example covers insertion at the beginning, end, index, and after a value; and deletion from the beginning, end, index, and by value.
- The corrected `21_DoublyLinkedList.c` example fixes the cycle and disconnected node in the original. It includes the same insertion and deletion cases, displays forward and backward, and limits each traversal to 100 nodes.
- These programs are for learning and practicing DSA concepts.
- `27_stack_PeekOpretion.c`: `peek` only checks that the position isn't past the bottom of the stack. It doesn't reject 0 or negative positions, so `peek(sp, 0)` reads a slot above the top.
- `28_StackOpretion_StackTop_StackBottom.c`: `stackTop` and `stackBottom` don't check for an empty stack. Calling `stackTop` on an empty stack reads `arr[-1]`, which is undefined behaviour. The Java version adds the check.
- The linked-list stack programs test `isFull` by making a temporary `malloc` call. A successful check does not guarantee that the next allocation in `push` will succeed; the Java linked-list versions do not include `isFull`.
- `30_StackInLinkedList.c`, `30_StackInLinkedList2.c`, and `31_Stack_LinkedList_OtherOpretion.c` print an underflow message but do not return a value from `pop` when the stack is empty.
- `31_Stack_LinkedList_OtherOpretion.c` does not reject `peek` positions of 0 or less; those positions return the top value. Its Java version validates the position.
- `33_MultiParenthesis.c` has conditions such as `exp[i] == '(' || '{' || '['`; these are always true because the nonzero character constants are treated as true. The Java version checks each bracket explicitly and handles nesting and bracket types correctly.
- `37_InfixToPostfix.c` does not handle parentheses or whitespace. It treats every character other than `+`, `-`, `*`, and `/` as an operand, so it is intended for simple expressions with one-character operands.
- `41_QueueUsingArray.c` implements a linear queue. Dequeued positions at the beginning are not reused; once `rear` reaches the final array index, the queue reports full even if earlier positions are vacant. The allocated array should also be released with `free(q.arr)` before `main` returns.
- The C program demonstrates the optimized bubble sort on fixed sample arrays. The Java and C++ versions read the array length and values at runtime.
- The linear deque can run out of space at one end while space remains at the other. `isFull` checks whether both array boundaries are occupied.
- The C example uses a fixed sample array. The Java and C++ versions read a runtime-sized array from input.
- Selection sort uses O(n²) comparisons regardless of whether the input is already sorted. It uses O(1) extra space and the standard swap-based version is not stable.
- Quicksort is in-place and not stable. It has O(n log n) average time and O(n²) worst-case time. The first-element pivot can produce the worst case for already sorted or reverse-sorted input.
- Quicksort is in-place and not stable. It has O(n log n) average time and O(n²) worst-case time. The first-element pivot can produce the worst case for already sorted or reverse-sorted input.

