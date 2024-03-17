#pragma once
//in this header file you are going to set the prototypes of the functions you are using, 
// if you see a function that already does what you need, please use it, the main structure for the project is also here

//Implement a structure named ChemistryElement that contains the following attribute requirements in 
//order:
//1. atomicNumber – an int datatype
//2. atomicMass – a double datatype holds the mass(u)
//3. symbol – a C - string of 3 characters
//4. name – a C - string of 25 characters
//5. standardState – an int datatype
//6. chemicalGroupBlock - an int datatype
//7. meltingPoint – a double datatype holds K degrees
//8. boilingPoint – a double datatype holds K degrees
//9. yearDiscovered – an int datatype
//10. Discoverers – a C - string of 100 characters

struct ChemistryElement
{
	int atomicNumber = 0;
	int atomicMass = 0;
	char symbol[3] = "oo";
	char name[25] = "null";
	int standardState = 0;
	int chemicalGroupBlock = 0;
	double meltingPoint = 0;
	double boilingPoint = 0;
	int yearDiscovered = 0;
	char Discoverers[100] = "unknown";

};


void vectorMenu();
void BinaryMenu();
void dinamicArrayMenu();