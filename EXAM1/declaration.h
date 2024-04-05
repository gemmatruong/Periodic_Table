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

#include "input.h"

//colors from https://stackoverflow.com/questions/4842424/list-of-ansi-color-escape-sequences
//colors are used as cout << COLOR << "this will be colored" << RESET;
//or as cout<<COLOR+"this will be colored";
//to stop seeing the output use reset
//to see a more developed example see the output for the table

#define RESET string("\033[39m\033[49m")
#define YELLOW string("\033[33m")
#define CYAN string("\033[36m")
#define RED string("\033[31m")
#define PURPLE string("\033[35m")
#define GRAY string("\033[90m")
#define BLUE string("\033[96m")
#define DARK_BLUE string("\033[34m")
#define GREEN string("\033[32m")
#define LIGHT_RED string("\033[91m")
#define LIGHT_YELLOW string("\033[93m")
#define LIGHT_GRAY string("\033[37m")

struct ChemistryElement
{
	int atomicNumber = 0;
	double atomicMass = 0;
	char symbol[3] = "--";
	char name[25] = "unknown";
	int standardState = 0;//0 unkown, 1 solid, 2 gas, 
	int chemicalGroupBlock = 0;// 11 chem group block
	double meltingPoint = 0;
	double boilingPoint = 0;
	int yearDiscovered = 0;
	char Discoverers[100] = "unknown";

};

enum ChemicalGroupBlock 
{
	UNKNOWN_GROUP = 0,
	NONMETAL,
	NOBEL_GAS,
	TRANSITION_METAL,
	ALKALI_METAL,
	ALKALINE_EARTH_METAL,
	POST_TRANSITION_METAL,
	METALLOID,
	HALOGEN,
	LANTHANIDE,
	ACTINIDE
};

enum StandardState
{
	UNKNOWN_STATE = 0,
	GAS,
	LIQUID,
	SOLID
};

//menu
//set the index to -1 to not output the Ordinal numbers of element.
void output(ChemistryElement* periodicTable, int i);
void input(ChemistryElement* periodicTable, int i);
string inputName(char* currentName);
string inputSymbol(char* currentSymbol);
string inputDiscoverers(char* currentName);
void writeIntoFile(vector<ChemistryElement*>& table, string currentFile);
char menuOption();

//this should just return a string to make the output function still functional
// returns the chemical group name instead of an integer.
string getChemicalGroup(int);
// returns the standard state name instead of an integer.
string getStandardState(int);


//binary file functions
void BinaryMenu();
// read data from a file and display all the content.
void allElementsDisplay(ifstream&);
// get a string, search in the file, and allow to update data and write back to the file.
void searchAndUpdateElement(fstream&);
// This function used to display a Edit Element sub-menu.
int updateSubmenu();
// compare a c-string and a string object.
bool strCompare(const char*, string);

//reads a binary file and stores the data in a vector of pointers
string readAndStore(vector<ChemistryElement*>& table);
//displays all the data from the vector
void display(vector<ChemistryElement*>& table);
//gets the pointer to an element in the vector
ChemistryElement* getElement(vector<ChemistryElement*>& table);
//creates a string object containning the data from str in uppercase letters
string copyToUpper(char* str);
//recives a pointer to an element, returns the same pointer if no changes/ returns a updated pointer with the changes
void editElement(ChemistryElement* el);
//vector array
void vectorMenu();

//dinamic array
void dinamicArrayMenu();
//sorts dynamic objects by atomic number
void selectionSort(ChemistryElement* el, int size);

//allow to update data and write back to the file using atomic number
void searchByAtomicNum(fstream&);
// Write data from a dynamic allocated array to a file
void writeToFile(ChemistryElement* arr, int size);
