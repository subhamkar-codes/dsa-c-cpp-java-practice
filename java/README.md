# Java DSA Practice

This folder contains Java versions of my Data Structures and Algorithms practice programs in C. I’m using the translations to learn Java while continuing to practice the same DSA concepts.

## Programs

| Java file | Topic |
| --- | --- |
| `Problem1.java` | Array sum and product |
| `Problem2.java` | Placeholder; the corresponding C file was empty |
| `ArrayDeletion.java` | Array deletion |
| `ArrayInsertion.java` | Array insertion |
| `ArrayADT.java` | Array ADT and console input |
| `LinearSearch.java` | Linear search |
| `BinarySearch.java` | Binary search |
| `LinkedListTraversal.java` | Singly linked-list traversal |
| `LinkedListInsertion.java` | Singly linked-list insertion |
| `LinkedListDeletion.java` | Singly linked-list deletion |
| `CircularLinkedList.java` | Circular linked-list traversal, insertion, and deletion |
| `DoublyLinkedList.java` | Doubly linked-list traversal, insertion, and deletion |
| `StackInArray.java` | Array-based stack setup; manually adds three values and checks empty/full status | 
| `StackOperation.java` | Stack class with `isFull`, `isEmpty`, `push`, `pop`, plus a `count()` method |
| `StackPeekOperation.java` | Stack `peek(i)` from the top, plus `search(val)` and `display()` |
| `StackTopBottom.java` | `stackTop()` and `stackBottom()` with empty-stack checks, plus `clear()` |
| `StackInLinkedList.java` | Linked-list stack with instance-owned `top`, `push`, `pop`, and traversal |
| `StackInLinkedList2.java` | Linked-list stack using a static `top` and static methods, mirroring the C global version |
| `StackLinkedListOperations.java` | Linked-list stack with checked `peek(position)`, `search`, and traversal |
| `ParenthesisMatching.java` | Checks matching `()` using `Deque` and `ArrayDeque` |
| `MultiParenthesisMatching.java` | Checks correctly nested `()`, `[]`, and `{}` using `Deque` and `ArrayDeque` |
| `InfixToPostfix.java` | Converts infix expressions to postfix using a character stack; supports parentheses, whitespace, and `+`, `-`, `*`, `/` |
| `QueueUsingArray.java` | Linear array-based queue with `enqueue`, `dequeue`, `isEmpty`, `isFull`, `peekFront`, `count`, and `display` |
| `CircularQueue.java` | Circular array queue with `enqueue`, `dequeue`, `isEmpty`, `isFull`, `peekFront`, `count`, and `display` |
| `QueueUsingArray.java` | Linear array-based queue with `enqueue`, `dequeue`, `isEmpty`, `isFull`, `peekFront`, `count`, and `display` |
| `DoubleEndedQueue.java` | Linear array deque with insertion and deletion at both ends, plus empty and full checks |
| `BubbleSort.java` | Dynamic input array, bubble sort, and early stopping with a boolean `isSorted` flag |
| `InsertionSort.java` | Insertion sort with runtime-sized input and in-place key insertion |
| `SelectionSort.java` | Selection sort with runtime-sized input and minimum selection on each pass |
| `QuickSort.java` | Runtime-sized input and recursive in-place quicksort |

Each Java file is a standalone program with its own `main` method.

## Compile and run

You need a JDK. From this folder, compile and run a program like this:

```powershell
javac .\BinarySearch.java
java BinarySearch
```

To run the linked-list programs:

```powershell
javac .\CircularLinkedList.java
java CircularLinkedList

javac .\DoublyLinkedList.java
java DoublyLinkedList
```

Replace the class name with another program to run it. `ArrayADT` reads two integer values from the console.

## Java features practiced

- Classes, objects, constructors, and references
- `Scanner` for reading input
- `Arrays` helpers for searching and displaying arrays
- Streams and lambdas
- Exceptions for invalid indexes and input
- Automatic memory management for linked-list nodes
- Private fields with a constructor that sets up the stack
- `arr[++top]` and `arr[top--]` to change `top` and use it in one step
- `Arrays.toString` and `Arrays.copyOf` to print part of an array
- `Deque` / `ArrayDeque` as a built-in LIFO stack for delimiter matching
- Exceptions for stack underflow and invalid `peek` positions
- `Scanner` with try-with-resources for reading an expression and closing input safely
- `StringBuilder`, `Character` helpers, a custom character stack, `Scanner`, and try-with-resources
- Encapsulated queue state, constructor validation, boolean enqueue results, and exceptions for empty-queue access
- Circular array indexing with modulo, encapsulated state, constructor validation, and exceptions for empty-queue access
- Encapsulated queue state, constructor validation, boolean enqueue results, and exceptions for empty-queue access
- Runtime-sized arrays, `Scanner` input, swapping values, and the boolean early-exit check in bubble sort
- Runtime-sized arrays, `Scanner` input, and in-place sorting by shifting elements
- Runtime-sized arrays, `Scanner` input, and in-place selection sort
- Runtime-sized arrays, `Scanner` input, recursion, and partitioning around a pivot




The manual implementations are included so I can learn how the algorithms work before relying on Java’s built-in collections.

##  **Translation notes**

`LinkedListDeletion.java` handles empty lists and invalid indexes. Deleting the head takes O(1); deleting by index, from the end, or by value takes O(n).

`CircularLinkedList.java` demonstrates insertion at the beginning, end, index, and after a value; and deletion from the beginning, end, index, and by value. Its indexes are zero-based. Because it stores only a head reference, operations that need to find the tail take O(n) time to reconnect the circle.

`DoublyLinkedList.java` demonstrates insertion and deletion at the beginning, end, a zero-based index, and by value. It displays the list forward and backward, with each traversal limited to 100 nodes to prevent an infinite loop.

## Translation notes

Some Java versions include safety checks or corrections, noted in their source code. For example, `ArrayDeletion.java` performs an actual deletion, while the supplied C version writes a value into the deleted position. The corrected doubly linked-list example also fixes a cycle and disconnected node in the original C code.The stack programs add checks the C versions lack: `peek` rejects positions of 0 or less, and `stackTop` and `stackBottom` handle an empty stack instead of reading outside the array. The extra methods (`count`, `search`, `display`, `clear`) are additions and aren't in the C files.

- The linked-list stack versions use node references and do not have a fixed capacity, so they omit the C `isFull` memory-allocation probe. Empty `pop` and invalid `peek` requests are handled with exceptions. The multi-parenthesis Java version corrects the always-true C conditions and checks bracket type and nesting. In `StackLinkedListOperations.java`, `peek` positions start at 1 from the top and the added `search` returns the matching position from the top, or `-1` if the value is not present.

- `InfixToPostfix.java` extends the C example with parentheses, ignored whitespace, and clear errors for unsupported characters or unmatched parentheses. It still uses one-character operands; operators are binary and only `+`, `-`, `*`, and `/` are supported. Conversion takes O(n) time and O(n) extra space.

- `QueueUsingArray.java` follows the C program's linear queue behavior, so it does not reuse vacated array positions. It adds `peekFront`, `count`, and `display`; `enqueue` reports a full queue with `false`, while `dequeue` and `peekFront` throw `NoSuchElementException` when the queue is empty. Enqueue, dequeue, peek, and count take O(1) time; display takes O(n); storage is O(capacity).

- The circular queue leaves one array slot unused, so usable capacity is `arraySize - 1`. `peekFront`, `count`, and `display` are added Java features. `enqueue`, `dequeue`, and `peekFront` take O(1) time; `display` takes O(n); storage is O(arraySize).

- `QueueUsingArray.java` follows the C program's linear queue behavior, so it does not reuse vacated array positions. It adds `peekFront`, `count`, and `display`; `enqueue` reports a full queue with `false`, while `dequeue` and `peekFront` throw `NoSuchElementException` when the queue is empty. Enqueue, dequeue, peek, and count take O(1) time; display takes O(n); storage is O(capacity).

- The Java version returns `false` when insertion at the requested end has no space and throws `NoSuchElementException` on empty removal. It follows the C program's linear indexing. Each operation takes O(1) time and the array uses O(capacity) space.

- Worst-case time is O(n²), best-case time is O(n) for an already sorted input, and sorting uses O(1) extra space.
-Insertion sort is stable. It takes O(n²) time in the average and worst cases, O(n) time when already sorted, and O(1) extra space.
-Selection sort takes O(n²) time and O(1) extra space.
-Average time is O(n log n), worst-case time is O(n²). The recursive call stack uses O(log n) space on average and O(n) in the worst case.



The delimiter-checking programs run with:

```powershell
javac .\ParenthesisMatching.java
java ParenthesisMatching

javac .\MultiParenthesisMatching.java
java MultiParenthesisMatching

javac .\QueueUsingArray.java
java QueueUsingArray

javac .\CircularQueue.java
java CircularQueue

javac .\QueueUsingArray.java
java QueueUsingArray

javac .\BubbleSort.java
java BubbleSort


javac .\InsertionSort.java
java InsertionSort


javac .\SelectionSort.java
java SelectionSort


```
