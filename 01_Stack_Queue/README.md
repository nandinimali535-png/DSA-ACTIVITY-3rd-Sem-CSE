STACK AND QUEUE

PROGRAM 1: STACK OPERATIONS

File Name: "stack.c"

Problem Statement

Write a C program to implement stack operations such as PUSH, POP and DISPLAY using an array.

Algorithm

1. Start.
2. Initialize an empty stack and set TOP = -1.
3. Perform PUSH operation to insert elements.
4. Perform POP operation to remove the top element.
5. Display the stack elements.
6. Stop.

Sample Input

The program uses predefined values: 10, 20, 30.

Sample Output

10 pushed
20 pushed
30 pushed
Stack elements: 30 20 10
30 popped
Stack elements: 20 10

---

PROGRAM 2: QUEUE OPERATIONS

File Name: "queue.c"

Problem Statement

Write a C program to implement queue operations such as ENQUEUE, DEQUEUE and DISPLAY using an array.

Algorithm

1. Start.
2. Initialize FRONT = -1 and REAR = -1.
3. Insert elements at the rear using ENQUEUE.
4. Delete elements from the front using DEQUEUE.
5. Display the queue elements.
6. Stop.

Sample Input

The program uses predefined values: 10, 20, 30.

Sample Output

10 inserted
20 inserted
30 inserted
Queue elements: 10 20 30
10 deleted
Queue elements: 20 30

---

PROGRAM 3: INFIX TO POSTFIX CONVERSION

File Name: "infix_to_postfix.c"

Problem Statement

Write a C program to convert an infix expression into a postfix expression using a stack.

Algorithm

1. Start.
2. Read the infix expression.
3. Scan the expression from left to right.
4. If the character is an operand, add it to the postfix expression.
5. If it is an opening bracket, push it onto the stack.
6. If it is an operator, compare its precedence with the stack top.
7. Pop operators according to precedence.
8. If it is a closing bracket, pop until the opening bracket is found.
9. Pop remaining operators and display the postfix expression.
10. Stop.

Sample Input

A+B*C

Sample Output

Postfix expression: ABC*+
