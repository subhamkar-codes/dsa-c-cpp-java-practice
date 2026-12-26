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
| `QueueUsingArray.cpp` | Linear array queue |
| `QueueUsingLinkedList.cpp` | Linked queue |
| `StackInArray.cpp` | Manual array stack setup and status checks |
| `StackInLinkedList2.cpp` | Linked stack push and pop |
| `StackLinkedListOperations.cpp` | Linked stack peek and search |
| `StackOperation.cpp` | Array stack push, pop and count |
| `StackPeekOperation.cpp` | Stack peek, search and display |
| `StackTopBottom.cpp` | Stack top, bottom and clear |

##Complexity reminders

| Operation | Time |
| --- | --- |
| Linear search | O(n) |
| Binary search | O(log n) |
| Array insertion or deletion | O(n) |
| Stack push or pop | O(1) for the reserved array stack |
| Linked queue enqueue or dequeue | O(1) |
| Infix to postfix | O(n) |


## Compile and run

Install a C++ compiler such as GCC or Clang. From this folder in Windows PowerShell:

```powershell
g++ -std=c++17 InsertionSort.cpp -o InsertionSort.exe
.\InsertionSort.exe
