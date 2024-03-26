//Exam 1
//main folder, the main menu of the program will be managed thru this file
//contributors: Armando Orozco, Thi Truong, add your names :)

#include"declaration.h"
#include<iostream>

using namespace std;

int main()
{
	do
	{
		switch (menuOption())
		{
		case 'X': exit(1); break;
		case 'A': BinaryMenu(); break;
		case 'B': dinamicArrayMenu(); break;
		case 'C': vectorMenu(); break;
		default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
		}
		cout << "\n";
		system("pause");
	} while (true);

	return EXIT_SUCCESS;

	{


		//int size = inputInteger("\n\tSpecify the number of elements", true);
		//ChemistryElement* periodicTable = new ChemistryElement[size];

		//fstream outfile;
		//string fileN = inputString("\n\tEnter the binary file name to write: ",false) ;
		//outfile.open(fileN, ios::out | ios::binary);

		//input(periodicTable, size);
		//outfile.write(reinterpret_cast<char*>(periodicTable), sizeof(ChemistryElement)*size);

		//cout << "\n!!!FILE HAS BEEN WRITEN WITH THE NAME: "<<fileN;
		//outfile.close();

		//outfile.open(fileN, ios::in | ios::binary);
		//
		//ChemistryElement* newTable = new ChemistryElement[size];

		//outfile.read(reinterpret_cast<char*>(newTable), sizeof(ChemistryElement) * size);

		//output(newTable, size);
		//outfile.close();

		//
		//delete[] periodicTable;
		//delete[] newTable;
		//BinaryMenu();
		//vectorMenu();
		//dinamicArrayMenu();
	}
}


char menuOption()
{
	system("cls");
	cout << "\n\t\t\tPERIODIC TABLE OF ELEMENTS BY ATOMIC NUMBER";
	cout << "\n\t[  1]                                                                                [  2]";
	cout << "\n\t[  3][  4]                                                  [  5][  6][  7][  8][  9][ 10]";
	cout << "\n\t[ 11][ 12]                                                  [ 13][ 14][ 15][ 16][ 17][ 18]";
	cout << "\n\t[ 19][ 20][ 21][ 22][ 23][ 24][ 25][ 26][ 27][ 28][ 29][ 30][ 31][ 32][ 33][ 34][ 35][ 36]";
	cout << "\n\t[ 37][ 38][ 39][ 40][ 41][ 42][ 43][ 44][ 45][ 46][ 47][ 48][ 49][ 50][ 51][ 52][ 53][ 54]";
	cout << "\n\t[ 55][ 56]  *  [ 72][ 73][ 74][ 75][ 76][ 77][ 78][ 79][ 80][ 81][ 82][ 83][ 84][ 85][ 86]";
	cout << "\n\t[ 87][ 88]  ** [104][105][106][107][108][109][110][111][112][113][114][115][116][117][118]";
	cout << "\n";
	cout << "\n\t            *  [ 57][ 58][ 59][ 60][ 61][ 62][ 63][ 64][ 65][ 66][ 67][ 68][ 69][ 70][ 71]";
	cout << "\n\t            ** [ 89][ 90][ 91][ 92][ 93][ 94][ 95][ 96][ 97][ 98][ 99][100][101][102][103]";
	
	cout << "\n\n\tThe periodic table, also known as the periodic table of the elements, arranges the chemical";
	cout << "\n\telements into rows and columns. It is an organizing icon of chemistry and is widely used in";
	cout << "\n\tphysics and other sciences. It s a depiction of the periodic law, which says that when the";
	cout << "\n\telements are arranged in order of their atomic numbers an approximate recurrence of their";
	cout << "\n\tproperties is evident.";

	cout << "\n\n\tCMPR121: Exam#1 - Periodic Table of Elements by Armando Orozco, Thi Truong, add your names (04/03/24)";
	cout << "\n\t" << string(90, char(205));
	cout << "\n\tA. Advance Binary File Opertions (Chapter12 - 50 pts)";
	cout << "\n\tB. Dynamic Allocate Array (Chapter9 - 25 pts)";
	cout << "\n\tC. Vector Array (Chapter7 - 25 pts)";
	cout << "\n\t" << string(90, char(196));
	cout << "\n\tX. Exit";
	cout << "\n\t" << string(90, char(205)) << "\n";

	return toupper(inputChar("\n\tOption: ", "ABCR"));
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
		strncpy_s(periodicTable[i].symbol, inputString("\n\tSymbol:", false).c_str(), 2);
		strncpy_s(periodicTable[i].name, inputString("\n\tSymbol:", false).c_str(), 24);
		periodicTable[i].standardState = inputInteger("\n\tStandar state:", true);
		periodicTable[i].chemicalGroupBlock = inputInteger("\n\tGroup block:", true);
		periodicTable[i].meltingPoint = inputDouble("\n\tMelting point:", true);
		periodicTable[i].boilingPoint = inputDouble("\n\tBoiling Point:", true);
		strncpy_s(periodicTable[i].Discoverers, inputString("\n\tDiscorvers:", false).c_str(), 24);
		cout << '\n';

	}
}
