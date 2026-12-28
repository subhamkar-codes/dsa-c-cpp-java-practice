# C++ DSA Practice

C++ versions of my Java DSA practice programs. Each source file has its own `main()` and demonstrates a topic independently.

## Programs

| File | Topic |
| --- | --- |
| `ArrayADT.cpp` | Array ADT and console input |
| `ArrayDeletion.cpp` | Delete by index using shifts |
| `ArrayInsertion.cpp` | Insert by index using shifts |
| `BinarySearch.cpp` | Binary search on sorted input |
| `BubbleSort.cpp` | Runtime-sized input, optimized bubble sort, and boolean early stopping |
| `CircularLinkedList.cpp` | Circular list insertion, deletion and traversal |
| `CircularQueue.cpp` | Circular array queue |
| `DoubleEndedQueue.cpp` | Linear deque with operations at both ends |
| `DoublyLinkedList.cpp` | Doubly linked list operations and reverse traversal |
| `InfixToPostfix.cpp` | Convert single-character infix expressions |
| `InsertionSort.cpp` | In-place insertion sort with runtime-sized input |
| `LinearSearch.cpp` | Sequential search |
| `LinkedListDeletion.cpp` | Delete first, last, by index or value |
| `LinkedListInsertion.cpp` | Insert at front, end, index or after a node |
| `LinkedListTraversal.cpp` | Singly linked-list traversal |
| `Main.cpp` | Basic console output and loop |
| `MultiParenthesisMatching.cpp` | Match nested brackets |
| `ParenthesisMatching.cpp` | Match parentheses |
| `Problem1.cpp` | Array sum and product |
| `Problem2.cpp` | Placeholder for the empty Java source |
| `QuickSort.cpp` | Recursive quicksort with runtime-sized input |
| `QueueUsingArray.cpp` | Linear array queue |
| `QueueUsingLinkedList.cpp` | Linked queue |
| `SelectionSort.cpp` | In-place selection sort with runtime-sized input |
| `StackInArray.cpp` | Manual array stack setup and status checks |
| `StackInLinkedList2.cpp` | Linked stack push and pop |
| `StackLinkedListOperations.cpp` | Linked stack peek and search |
| `StackOperation.cpp` | Array stack push, pop and count |
| `StackPeekOperation.cpp` | Stack peek, search and display |
| `StackTopBottom.cpp` | Stack top, bottom and clear |

## Compile and run

Install a C++ compiler such as GCC or Clang. From this folder in Windows PowerShell

```powershell
g++ -std=c++17 SelectionSort.cpp -o SelectionSort.exe
.\SelectionSort.exe
```

On macOS or Linux

```bash
g++ -std=c++17 SelectionSort.cpp -o SelectionSort
./SelectionSort
```

Replace the filename with the program you want to run. Compile one file at a time because each has its own `main()`.

## C++ features practiced

- Classes, constructors, const methods and references
- `vector` for runtime-sized array storage and `stack` for expression conversion
- Node pointers and explicit cleanup for linked structures
- Exceptions for invalid indexes and empty removals
- Destructors for linked structures that own nodes

## Notes

- The circular queue leaves one slot unused to distinguish full from empty.
- The linear queue and deque do not wrap around to reuse free slots.
- Stack positions for peek and search start at 1 from the top. Array and list indexes start at 0.
- Infix conversion supports single-character operands, parentheses and binary `+`, `-`, `*`, `/`.
- Bubble sort reads its array length and values at runtime. Worst-case time is O(n²), best-case time is O(n) when the input is already sorted, and extra space is O(1).
- Insertion sort is stable, takes O(n²) average and worst-case time, O(n) best-case time, and O(1) extra space.
- Selection sort takes O(n²) time and O(1) extra space. The standard swap-based version is not stable.
- Quicksort is in-place and not stable. It has O(n log n) average time and O(n²) worst-case time. The first-element pivot can produce the worst case for already sorted or reverse-sorted input.
- `Problem2.cpp` is a placeholder. `Main.cpp` translates the IDE starter.
- Linked structures use pointers to make node changes visible. Classes that own nodes clean them up when destroyed.

## Complexity reminders

| Operation | Time |
| --- | --- |
| Linear search | O(n) |
| Binary search | O(log n) |
| Array insertion or deletion | O(n) |
| Stack push or pop | O(1) for the reserved array stack |
| Linked queue enqueue or dequeue | O(1) |
| Infix to postfix | O(n) |
