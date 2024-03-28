
# EXAM1
CMPR121 Exam1 – Comprehensive Chapter 10, 9, 8, 7, 6, 5, 4, 3, 2, and 1

Implement a structure named **ChemistryElement** that contains the following attribute requirements in
order:

1. atomicNumber – an int datatype
2. atomicMass – a double datatype holds the mass (u)
3. symbol – a C- string of 3 characters
4. name – a C-string of 25 characters
5. standardState – an int datatype
6. chemicalGroupBlock -an int datatype
7. meltingPoint – a double datatype holds K degrees
8. boilingPoint – a double datatype holds K degrees
9. yearDiscovered – an int datatype
10. Discoverers – a C- string of 100 characters

Write menu-driven application that utilizes the structures of 118 elements and manages the Chemistry
Period Table.

![alte](https://i.imgur.com/tlah9Aw.png)

The menu loops and allows the user to enter(select) one of the option: A, B, C or X (case is NOT sensitive).

 **Option ‘X’ – terminates the program.**


## Option ‘A’ – displays the following sub-menu:
![alt text](https://i.imgur.com/bGXimrN.png)
- Option 1:
    - Prompts and validates the user for a binary data file. I have posted UNSORTED.DAT
       and/or SORTED.DAT on the exam’s assignment page on Canvas for you to download and
       **COPY** into your Visual Studio project’s folder.
    - Directly read (retrieve) ALL data from the binary data file and display the elements
       (struct) onto console. Follow my executable’s output.
- Option 2:
    - Validates that step#1 has recognized the binary data file existed.
    - Prompts and validates the element’s **Symbol** exists in the binary data file.
    - If found, displays an Edit Element sub-menu with the found element to allow user to
       update new input attributes directly to/from the binary data file:
       ![alt text](https://i.imgur.com/HGszB9m.png)

```
Allow the user to commit (option 0) or NOT commit (option -1) the updates.
```
- Option 0 – returns to the main menu


## Option ‘B’ – displays the following sub-menu:
![alt text](https://i.imgur.com/8y9qPrK.png)
- Option 1:
    - Prompts and validates the user for a binary data file. Use the same UNSORTED.DAT that
       you have downloaded and copied to your VS Project.
    - Reads ALL data (struct) from the binary data file and stores them into a **sorted** dynamic
       array (hint chapter 9). **YOU MUST SORT THE ARRAY!**
- Option 2:
    - Validates that the **sorted** dynamic array has been populated with elements.
    - Displays ALL elements from the **sorted** dynamic array.
- Option 3:
    - Validates that the **sorted** dynamic array has been populated with elements.
    - Prompts and validates the element’s **Atomic Number** exists in the sorted dynamic array.
    - If found, displays an Edit Element sub-menu with the found element to allow user to
       update new input attributes directly from the binary data file. This process is identical as
       MenuOptionA’s.
    - Allow the user to commit (option 0) or NOT commit (option -1) the updates.
- Option 4:
    - Validates that the **sorted** dynamic array has been populated with elements.
    - Prompts for a new binary data file name and save ALL elements from the **sorted**
       dynamic array into the data file.
- Option 0
    - delete the dynamic allocated array.
    - returns to the main menu.


## Option ‘C’ – displays the following sub-menu:
![alt text](https://i.imgur.com/tiDMkbK.png)
- Option 1:
    - Prompts and validates the user for a binary data file. Use the same UNSORTED.DAT that
       you have downloaded and copied to your VS Project.
    - Reads ALL data (struct) from the binary data file and stores them into an **unsorted**
       vector (hint: chapter 7) of ChemistryElements.
- Option 2:
    - Displays ALL elements from the array.
- Option 3:
    - Validates that the **unsorted** vector array has been populated with elements.
    - Prompts and validates the element’s **Name** exists in the **unsorted** vector.
    - If found, displays an Edit Element sub-menu with the found element to allow user to
       update new input attributes directly to the vector. This process is identical as
       MenuOptionA’s.
    - Allow the user to commit (option 0) or NOT commit (option -1) the updates.
- Option 4:
    - Validates that the **unsorted** vector array has been populated with elements.
    - Prompts for a new binary data file name and save ALL elements from the array into the
       data file.
1. Option 0 – returns to the main menu.


