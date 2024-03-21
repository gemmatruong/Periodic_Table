//Exam 1
//main folder, the main menu of the program will be managed thru this file
//contributors: Armando Orozco, Thi Truong, add your names :)

#include"declaration.h"
#include<iostream>

using namespace std;
void output(ChemistryElement* periodicTable, int size);
void input(ChemistryElement* periodicTable, int size);

int main()
{
	int size = inputInteger("\n\tEspecefy the number of elements", true);
	ChemistryElement* periodicTable = new ChemistryElement[size];

	fstream outfile;
	string fileN = inputString("\n\tEnter the binary file name to write: ",false) ;
	outfile.open(fileN, ios::out | ios::binary);

	input(periodicTable, size);
	outfile.write(reinterpret_cast<char*>(periodicTable), sizeof(ChemistryElement)*size);

	cout << "\n!!!FILE HAS BEEN WRITEN WITH THE NAME: "<<fileN;
	outfile.close();

	outfile.open(fileN, ios::in | ios::binary);
	
	ChemistryElement* newTable = new ChemistryElement[size];

	outfile.read(reinterpret_cast<char*>(newTable), sizeof(ChemistryElement) * size);

	output(newTable, size);
	outfile.close();

	
	delete[] periodicTable;
	delete[] newTable;
	BinaryMenu();
	vectorMenu();
	dinamicArrayMenu();
	return 0;
}

void output(ChemistryElement* periodicTable, int size) {
	for (int i = 0; i < size; i++) {
		cout << "\n\tAtomic Number		:" << periodicTable[i].atomicNumber;
		cout << "\n\tAtomic mass		:" << periodicTable[i].atomicMass;
		cout << "\n\tSymbol             :" << periodicTable[i].symbol;
		cout << "\n\tName               :" << periodicTable[i].name;
		cout << "\n\tStandar state		:" << periodicTable[i].standardState;
		cout << "\n\tGroup block		:" << periodicTable[i].chemicalGroupBlock;
		cout << "\n\tMelting point		:" << periodicTable[i].meltingPoint;
		cout << "\n\tBoiling Point		:" << periodicTable[i].boilingPoint;
		cout << "\n\tYear discovered	:" << periodicTable[i].yearDiscovered;
		cout << "\n\tDiscorvers			:" << periodicTable[i].Discoverers;
		cout << '\n';
	}
	return;
}

void input(ChemistryElement* periodicTable, int size)
{
	for (int i = 0; i < size; i++) {
		periodicTable[i].atomicNumber = inputInteger("\n\tAtomic Number:", true);
		periodicTable[i].atomicMass = inputInteger("\n\tAtomic mass:", true);
		strncpy_s(periodicTable[i].symbol, inputString("\n\tSymbol:", false).c_str(),2);
		strncpy_s(periodicTable[i].name, inputString("\n\tSymbol:", false).c_str(),24);
		periodicTable[i].standardState = inputInteger("\n\tStandar state:", true);
		periodicTable[i].chemicalGroupBlock = inputInteger("\n\tGroup block:", true);
		periodicTable[i].meltingPoint = inputDouble("\n\tMelting point:", true);
		periodicTable[i].boilingPoint = inputDouble("\n\tBoiling Point:", true);
		strncpy_s(periodicTable[i].Discoverers, inputString("\n\tDiscorvers:", false).c_str(), 24);
		cout << '\n';

	}
}
