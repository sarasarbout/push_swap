# _This project has been created as part of the 42 curriculum by sasarbou_

# *```push_swap```*

## 📜 Description

**push_swap** is a sorting algorithm project where the goal is to sort a stack of elements. While sorting is a simple concept in C, this project challenges you to do more: you must sort **stack A** using **stack B** and a limited set of operations: `ra`, `rb`, `pa`, `pb`, `sa`, `sb`, etc.

❗ NOTE: You must sort **stack A** using the **minimal number of moves** possible!

## 🔧 Moves

| Operation | Definition | Input Example | Output Example |
|-----------|-----------|---------------|----------------|
| sa | Swap the first two elements of stack A | Stack A: [3, 2, 5, 1]<br>Stack B: [] | Stack A: [2, 3, 5, 1]<br>Stack B: [] |
| sb | Swap the first two elements of stack B | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [3, 2, 5, 1]<br>Stack B: [6, 4, 7] |
| ss | Swap the first two elements of both stacks | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [2, 3, 5, 1]<br>Stack B: [6, 4, 7] |
| pa | Push the first element of stack B onto stack A | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [4, 3, 2, 5, 1]<br>Stack B: [6, 7] |
| pb | Push the first element of stack A onto stack B | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [2, 5, 1]<br>Stack B: [3, 4, 6, 7] |
| ra | Rotate stack A (first element becomes last) | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [2, 5, 1, 3]<br>Stack B: [4, 6, 7] |
| rb | Rotate stack B (first element becomes last) | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [3, 2, 5, 1]<br>Stack B: [6, 7, 4] |
| rr | Rotate both stacks | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [2, 5, 1, 3]<br>Stack B: [6, 7, 4] |
| rra | Reverse rotate stack A (last element becomes first) | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [1, 3, 2, 5]<br>Stack B: [4, 6, 7] |
| rrb | Reverse rotate stack B (last element becomes first) | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [3, 2, 5, 1]<br>Stack B: [7, 4, 6] |
| rrr | Reverse rotate both stacks | Stack A: [3, 2, 5, 1]<br>Stack B: [4, 6, 7] | Stack A: [1, 3, 2, 5]<br>Stack B: [7, 4, 6] |


##  🛠Instructions
### 🖥️Installation

Before starting, follow these steps:
- to clone our repository: `` `git clone https://link_repository.git push_swap`` `.
- ` cd push_swap `.

#### ⚙️ Compilation

Before running the project, ensure a **Makefile** exists in the project root directory. Then:

- Compile the project by running: `` `make` ``.
- Verify the executable was created: `` `ls -l` `` ✅.

#### 🚀 Execution

Run the program using the executable generated after compilation:

``` bash
./push_swap [numbers...]

Example:

./push_swap 4 1 9 3 2 6 
```

### ❌ Error handling

The program prints `Error` and exits if:
- There are duplicate numbers
- Non-numeric values are provided
- Numbers are outside the integer range

#### 📚 Resources

I used several resources to understand the concept of Push_Swap. Some of them include:

- [Push_Swap: The least amount of moves with two stacks](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Not your typical 42Network push_swap algorithm (Medium)](https://medium.com/@msouiyeh/not-your-typical-42network-push-swap-cc583f863a90) — this article helped me understand the **chunk algorithm** I used in my project.
- https://www.youtube.com/watch?v=asgP7ZJqWoA ~ this video helped me understand how push and pop operations work

##### 🤖 Use of AI

AI tools were used as a learning aid, not for code generation. Specifically:

- To clarify algorithmic concepts such as chunk-based sorting strategies
- To improve understanding of sorting strategies based on value ranges
