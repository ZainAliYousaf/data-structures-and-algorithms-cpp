# Code Review — DSA Foundations in C++

## Validation method

Selected files were checked with `g++ -std=c++17 -Wall -Wextra -fsyntax-only`.
Passing this check confirms syntax-level compilation only; it does not prove runtime correctness or algorithmic correctness.

**Syntax-check result: 20 passed, 4 failed out of 24 selected files.**

## Issues found during syntax checks

### `04-stacks/stack_transfer_midterm.cpp`

```text
/mnt/data/dsa-foundations-cpp/04-stacks/stack_transfer_midterm.cpp: In member function ‘void Stack::Transfer(Stack&, Stack&)’:
/mnt/data/dsa-foundations-cpp/04-stacks/stack_transfer_midterm.cpp:54:57: error: void value not ignored as it ought to be
   54 |                                         int value=s1.pop();
      |                                                   ~~~~~~^~
```

### `04-stacks/inheritance_based_stack_attempt.cpp`

```text
/mnt/data/dsa-foundations-cpp/04-stacks/inheritance_based_stack_attempt.cpp: In member function ‘void stackextended::control()’:
/mnt/data/dsa-foundations-cpp/04-stacks/inheritance_based_stack_attempt.cpp:46:32: error: expected primary-expression before ‘int’
   46 |                    stack::push(int val);
      |                                ^~~
```

### `05-queues/array_queue_attempt.cpp`

```text
/mnt/data/dsa-foundations-cpp/05-queues/array_queue_attempt.cpp: In member function ‘void Queue::Dequeue()’:
/mnt/data/dsa-foundations-cpp/05-queues/array_queue_attempt.cpp:37:37: warning: unused variable ‘n’ [-Wunused-variable]
   37 |                                 int n=Q[front];
      |                                     ^
/mnt/data/dsa-foundations-cpp/05-queues/array_queue_attempt.cpp: In function ‘int main()’:
/mnt/data/dsa-foundations-cpp/05-queues/array_queue_attempt.cpp:60:12: error: ‘class Queue’ has no member named ‘push’
   60 |         q1.push(10);
      |            ^~~~
```

### `07-dsa-mini-project/shopping_management_system.cpp`

```text
/mnt/data/dsa-foundations-cpp/07-dsa-mini-project/shopping_management_system.cpp:5:9: fatal error: windows.h: No such file or directory
    5 | #include<windows.h>
      |         ^~~~~~~~~~~
compilation terminated.
```

## Important logic/design issues noticed

- `01-arrays-and-vectors/delete_array_element.cpp`: the array size is passed by value, so decrementing it inside the function does not update the caller's size; index validation is also needed.
- `01-arrays-and-vectors/array_operations.cpp`: contains unused even/odd sum variables; review the completeness of those operations before treating the file as finished.
- `03-linked-lists/*`: these are student implementations with manual pointer management. Test empty-list, one-node, head/tail deletion, and cleanup cases carefully; memory leaks or pointer edge cases may remain.
- `04-stacks/stack_basics.cpp`, `stack_operations_and_transfer.cpp`, and `stack_sum_operations.cpp`: fixed-capacity stack implementations should be tested for underflow/overflow and correct top handling.
- `04-stacks/stack_transfer_midterm.cpp`: compilation fails because `pop()` is declared/implemented as returning no value but its result is assigned.
- `04-stacks/inheritance_based_stack_attempt.cpp`: contains an invalid member-function call/declaration in the derived-class control logic.
- `05-queues/array_queue_attempt.cpp`: the `main()` function calls `push()` although the queue class does not define that member; queue operations and wrap-around/full conditions need review.
- `05-queues/circular_queue.cpp`: review zero/negative capacity input and empty/full boundary cases.
- `06-expression-conversion/*`: syntax checks pass, but operator associativity (especially exponentiation), parentheses, and invalid expressions should be tested.
- `07-dsa-mini-project/shopping_management_system.cpp`: relies on Windows-specific `windows.h`/`Sleep()` and was not syntax-checkable in the Linux validation environment; compile it with a Windows MinGW toolchain and test all menu flows.

## Files intentionally excluded

- Exact duplicate: `reverse Stack.cpp` (same contents as `reverseVector.cpp`).
- Earlier/alternate linked-list drafts: `Double linked.cpp` and `double LL nodes.cpp`; a representative doubly linked-list implementation was retained.
- Circular-queue duplicate exercise: `QT4,4.cpp` (overlaps with `CircularQueue.cpp`).
- Intermediate shopping-project copies: `dsaTesting.cpp` and `projectTesting.cpp`; the more complete `Shopping managment system.cpp` was retained.
- `stack.exe`, other `.exe` files, lecture slides, PDFs, and documents were not included.
- `DSA Task1.cpp` and `DSA2.cpp` were excluded because they are OOP/class-inheritance exercises rather than DSA-focused programs.

**No source-code errors were fixed.** The source files are preserved as supplied; this review records issues for future improvement.