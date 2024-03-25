#include"declaration.h"
#include <fstream>;

void allElementsDisplay(ifstream&);

void BinaryMenu() 
{
	do
	{
		system("cls");
		cout << "\n\tAdvance Binary File Opertions Menu";
		cout << "\n\t" << string(75, char(205));
		cout << "\n\t1. Read and Display All elements from binary file";
		cout << "\n\t2. Search and update an element by Symbol from binary file";
		cout << "\n\t" << string(75, char(196));
		cout << "\n\t0. return to main menu";
		cout << "\n\t" << string(75, char(205));

		switch (inputInteger("\n\tOption: ", 0, 3))
		{
		case 0: return;
		case 1:
		{
			string filename = inputString("\n\tEnter the binary chemistry data file (ex: UNSORTED.DAT): ", false);
			ifstream infile;
			infile.open(filename, ios::binary);

			if (!infile)
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
			}

			allElementsDisplay(infile);

		}
		break;
		case 2: break;
		default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
		}

		system("pause");
	} while (true);
}


void allElementsDisplay(ifstream& file)
{
	ChemistryElement element;

	cout << fixed;

	int i = 1;

	while (file.read(reinterpret_cast<char*> (&element), sizeof(element)))
	{
		cout << "\n\tELEMENT #" << i;
		cout << "\n\t" << string(50, char(196));
		cout << setw(30) << left << "\n\tAtomic Number" << ": " << element.atomicNumber;

		cout << fixed << showpoint << setprecision(4);
		cout << setw(30) << left << "\n\tAtomic mass" << ": " << element.atomicMass << " u";
		cout << setw(30) << left << "\n\tSymbol" << ": " << element.symbol;
		cout << setw(30) << left << "\n\tName" << ": " << element.name;
		cout << setw(30) << left << "\n\tStandar state" << ": " << element.standardState;
		cout << setw(30) << left << "\n\tGroup block" << ": " << element.chemicalGroupBlock;

		cout << fixed << showpoint << setprecision(2);
		cout << setw(30) << left << "\n\tMelting point" << ": " << (element.meltingPoint - 273.15) << " C (" << element.meltingPoint << " K)";
		cout << setw(30) << left << "\n\tBoiling Point" << ": " << (element.boilingPoint - 273.15) << " C (" << element.boilingPoint << " K)";
		cout << setw(30) << left << "\n\tYear discovered" << ": " << element.yearDiscovered;
		cout << setw(30) << left << "\n\tDiscorvers" << ": " << element.Discoverers;
		cout << '\n';

		i++;
	}
}

