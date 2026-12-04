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

# aliasing_example.c

Within the aliasing_example code, it creates a program that assigns array values and prints them out. This program also displays how use-after-free can impact the values of a variable and change its original meaning.
The order in which the program works is as follows:
1. *a, *b, and n are all variables created and added to the stack
2. main() calls the function make_numbers(n);
3. inside of the make_numbers an *arr is created and is allocated to the heap using malloc.
4. The arr variable is filled in with values; e.g in this code, arr would be arr[0] = 0, arr[1] = 11, arr[2] = 22, arr[3] = 33, arr[4] == 44,
5. Once the function returns, a is equal to arr and then b is equal to a, making them hold the same address within the heap that arr had.
6. It then prints out the address of a and b, which are the same and a[2] and b[2], which are both 22.
7. free(a) is called, freeing the memory address of a from the heap
8. It then prints the address of b, which is still the same but is now dangling because the memory address is no longer on the heap.
9. It then prints out b[2] again, which is still 22 but is a dangling pointer
10. b[3] then equals 1234 and prints out b[3], which is 1234

After the free(a), anything that uses b is a dangling pointer and has the chance to cause memory corruption.

In terms of AI, I found that my AI was giving a and b different memory addresses after the b = a; line, which is not true because a and b are now both equal to the same memory address that was sorted into the heap by the variable arr inside of the make_numbers function. 
