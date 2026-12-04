# crash_example.c

## The root cause
The main cause of the crash is an unchecked NULL pointer when inside main(): nums[0] = 42; This is because earlier in the program, inside the allocate_numbers function, it returns NULL because n is equal to 0. This made the nums variable inside main equal to NULL. Because nums is now NULL, it is impossible to access nums[0], as there is no array/memory address that exists for nums. 

## Full causal chain from code to invalid memory access
1. *nums and n are both initialised as variables
2. nums = allocate_numbers(n) is called
3. Inside allocate_numbers(), n is checked to see if it is less than or equal to 0
4. n was less than or equal to 0, so the program returned NULL, making nums = NULL
5. The program then tries to run nums[0] = 42; but then crashes due to the dereferencing of a NULL pointer.

During this time, the heap is never used, and variable values and memory addresses are placed on the stack since we never used malloc.

## Category of undefined behaviour involved and how to fix it
The undefined behaviour within this program is NULL pointer dereference as the program is trying to use pointer but is unable to due to the value being NULL. The best way to be able to prevent a NULL pointer dereference error is to place a NULL check before using the variable. For example, with this program, you would place a NULL check right after nums = allocate_numbers(n) to check to see if nums is NULL. If nums were to equal NULL, you would return the program with an error message. If nums is not equal to NULL, then it continues on with the execution of the program.

## Critique AI-provided explanations
During this task AI was able to help explain to me a bit of a deeper understanding of what NULL pointer dereference error is and how it can be solved. Something that the AI was also doing was saying that NULL and the memory address 0x0 are the same thing, when that is not true, as NULL is its own thing. It also started talking about other errors, such as memory leaks, when those errors are not even involved in this program file. 
