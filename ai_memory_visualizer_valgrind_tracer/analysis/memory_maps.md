# stack_example.c
Within the stack_example.c code, it creates a program that prints out the depth and local buffer until it reaches the max depth. Once the max depth is reached, the recursion of walk_stack is invoked, in which it prints out the exit of the depth and buffer. Because this program does not use functions such as malloc, no values or memory were assigned to the heap but were instead automatically placed on the stack storage. Meaning all variables within this program are on the stack. 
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
7.free(a) is called, freeing the memory address of a from the heap
8. It then prints the address of b, which is still the same but is now dangling because the memory address is no longer on the heap.
9. It then prints out b[2] again, which is still 22 but is a dangling pointer
10. b[3] then equals 1234 and prints out b[3], which is 1234

After the free(a), anything that uses b is a dangling pointer and has the chance to cause memory corruption.

In terms of AI, I found that my AI was giving a and b different memory addresses after the b = a; line, which is not true because a and b are now both equal to the same memory address that was sorted into the heap by the variable arr inside of the make_numbers function.

# heap_example.c
Within this program, it creates two Person structs called alice and bob and prints out the information of their structs.
The order in which the program works is as follows: 
1. main() is called, and the Person structs for alice and bob are created and set to NULL.
2. The function person_new is called for both alice and bob.
3. Inside the function person_new, room is made in the heap for a person struct using malloc.
4. The name is then assigned to the Person *p and is then allocated to the heap memory as well using malloc.
5. The age is then assigned to Person *p and it then returns p back.
6. alice is then assigned the name "Alice", age 30 and bob is assigned the name "Bob", age 41, from the person_new().
7. printf is called for both of them and displays:
   alice=0x559bf35ed6b0 name=0x559bf35ed6d0 age=30
   bob=0x559bf35ed6f0 name=0x559bf35ed710 age=41
8. free(bob->name) is called which free bob->name from the heap.
9. free(bob) is called, which frees Person bob from the heap.
10. person_free_partial(alice) is then called, where inside the function it free(p) which is the same as free(alice)

In terms of lifetime memory, everything that was on the heap, which was bob and alice was freed from the heap by the end of the program, except for alice->name due to not freeing alice's memory in the correct order. 

# Stack vs Heap
During this task, there were many examples of variables placed in either the stack or the heap. The stack is where variables are automatically placed in memory while in contrast variables are only placed on the heap when there has been memory reserved for them using the malloc function. Because you have to reserve space within the heap, you must also ensure that the reserved memory space is freed before the program ends to prevent memory leaks. 

# AI review 
While using AI to draw the memory maps I found that it was able to help me confirm some assumption that I had made about some of these programs but I also noticed that as times that it would try to add and get things confused at times as mention within the report above. This is why it is so important to double-check what AI gives you, as sometimes it doesn't give you exactly what you are looking for, or it is just wrong. 

