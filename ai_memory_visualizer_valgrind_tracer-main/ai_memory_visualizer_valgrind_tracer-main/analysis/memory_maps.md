# stack_example.c

Within the stack_example.c code, it creates a program that prints out the depth and local buffer until it reaches the max depth. Once the max depth is reached, the recursion of walk_stack is invoked, in which it prints out the exit of the depth and buffer. Because this program does not use functions such as malloc, no values or memory were assigned to the heap but were instead automatically placed on the stack storage. Meaning all variables within this program are on the stack
The order in which the program works is as follows:
1. main() calls the function walk_stack(0,3)
2. walk_stack keeps calling dump_frame("enter", depth) until depth is equal to max_depth
3. Inside dump_frame, it prints out the depth and label, as well as the current local_int and local_buf
4. Once depth is equal to max_depth, it calls dump_frame("exit", depth) and repeats step 3 as a recursive call 
5. Once the final recursive call is done, the program ends

In terms of memory lifetime, a function that calls itself, such as walk_stack, will remain active until the recursive call returns, as it will then move onto the previous function called until all recursion is done.  

While checking the memory map from AI, I found an issue where the AI was giving some variables that are completely different, such as depth and max_depth, the same memory address, which can not happen, as they are different variables and are never made to equal each other's memory address within the code. 
