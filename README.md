*This project has been created as part of the 42 curriculum by tmaissne, npierre.*

# Description

## Push_Swap

> the push_swap project is a program used to sort a given list of number in the range of INT_MIN >= number <= INT_MAX
>
> The program can use adaptative or forced algorithms (see [the algorithms](#sorting-algorithms)). The adaptative one take the given list of number, check the disorder of this list, and choose between 3 algorithms, a simple, a medium and a complex one.

**To see how  to use forced or adaptative algorithms, check ["the execution part"](#execution).**

## checker

> The checker permit to see if the unsorted list goes correctly, check [bonus part](#bonus-part).

## participation

Simple, complex and medium sorting algorythm has been realised by **tmaissne**.

Parsing bonus and printf for fd has been realised by **npierre**.

operators by **tmaissne**.

flags and disorder gestion by **npierre**.

Readme by **tmaissne** and **npierre**.

general structure by **tmaissne** and **npierre**.

# Instructions

## compilation

> Using this program will require you to compile it :
>
> for the push swap program / mandatory part
>
>> go to the root directory, then use the [compilations commands](#compilations-commands).
>
> for the checker program / bonus part
>
>> go to the checker directory, then use the [compilations commands](#compilations-commands).

## compilations commands

`make all` : to create the program named "push_swap" or "checker" for the bonus part.

`make clean` to delete every ".o" files.

`make fclean` to delete program as well.

`make re` to delete every files ".o", the program, then recompile instantly.

## execution

### mandatory part

to execute the push_swap program, write after compiling :

> ./push_swap followed by list of number with the following format :
>
>> `./push_swap "5 4 3 2 1"`
>
>> `./push_swap 5 4 3 2 1`
>
>> `./push_swap "5" 4 3 "2 1"`

Some useful flags can also be used anywhere in the command (for more details, see [flags](#flags)) :

> --simple
>
> --medium
>
> --complex
>
> --adaptative
>
> --bench

---

>return value :
>
>>list of operations : your list is sorted with each operators output (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr) in order. Check [operators](#operators).
>
>>Error : An Error as occured, try with only number in your input.

### bonus part

to execute the checker program, write after compiling in the checker directory :

`./checker *with the same rules as mandatory part except for flags*`

Then type one by one every operations in the right order.

You can also use push_swap before the checker to see if the list is correctly sort :

`ARG="list of number"; ./push_swap $ARG | ./checker $ARG`

---

>return value :
>
>>[OK] : Your list is correclty sorted.
>
>>[KO] : Your list isn't correclty sorted.
>
>>Error : An Error as occured, try with only number in your input.

# Resources

To create this program, lot of test has been made with the program himself, documentation about sorting algorithms has also been an essential part in the subject comprehension.

For this project, Ai was used to understand and correct some mistake with some major issues (missing previous definition in double chained struct, in a libft function)

The bonus part has been realise without any Ai or documentation help excepting the subject.

# Architecture

> **Important: to sort the list, we had some restrictions:**
>
>> only 2 stacks : a and b. A containing the starting unsorted list, B nothing.
>
>> At the end, everything need to be in the stack a. Nothing left in b.

## core function

| Function | Utilities |
| -------- | --------- |
| check_flags | check if the given argument is a flags |
| error_flags | check if there is too many flags |
| decide_algo | decide wich algo to use taking car of any presence of flags, or not |

## sorting algorithms

| complexity class | algorithms     | how it work                                                                                                                                                                                                                   | why this algorithm                                                           |
| ---------------- | -------------- | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- | ---------------------------------------------------------------------------- |
| simple           | selection_sort | it takes the position of the min number and find the fastest way of putting it in stack_b, then push back to stack_a the already sorted content of stack_b                                                                    | fast and efficient when there is a low disorder                              |
| medium           | chunk_sort     | it divides the numbers of stack_a between √n chunks and begin the sorting by putting each chunks in stack_b,then it find the max in stack_b and push everything in stack_a in descending order using the ranks of each number | best for moderate disorder                                                   |
| complex          | radix_lsd      | it compares each bit of each ranks and push to stack_b if the bit is 0, then it push back to stack_a and repeat the operations for each bit                                                                                   | reliable and predictable and is most efficient when there is a huge disorder |
| disorder based   | Adaptative     | choose the best algorithm based on the disorder                                                                                                                                                                               |                                                                              |

## operators

| operators | Utilities |
| --------- | --------- |
| sa | Only swap the two first elements at the top of stack a |
| sb | Only swap the two first elements at the top of stack b |
| ss | Only swap the two first elements at the top of stack a and b |
| pa | The first element at the top of stack b is sent at the top of stack a |
| pb | The first element at the top of stack a is sent at the top of stack b |
| ra | rotate every element in stack a, the first one become the last one (1 2 3 = 2 3 1) |
| rb | rotate every element in stack b, the first one become the last one (1 2 3 = 2 3 1) |
| rr | rotate every element in stack a and b, the first one become the last one (1 2 3 = 2 3 1) |
| rra | rotate every element in stack a, the last one become the first one (1 2 3 = 3 1 2) |
| rrb | rotate every element in stack b, the last one become the first one (1 2 3 = 3 1 2) |
| rrr | rotate every element in stack a and b, the last one become the first one (1 2 3 = 3 1 2) |

## flags

| Function | Utilities |
| -------- | --------- |
| --simple | force the program to use the simple algorithms |
| --medium | force the program to use the simple algorithms |
| --complex | force the program to use the simple algorithms |
| --adaptative | default flag (if no flag, will use adaptative) use a function to check the disorder, then its pick the best compromise based on the disorder class between simple, medium, or complex algorithms |
| --bench | Only flag usable with any other flags, its display some useful informations (disorder %, operations number of each, total operations, algorithm used) |

## bonus part functions

| Function | Utilities |
| -------- | --------- |
| get_next_line | program returning one line at a time, useful to reach every input operators |
| exec_op | check the input line, if it is a valid operator, then execute the action |
| print_error | check if an error occured, then print a message in consequences |
