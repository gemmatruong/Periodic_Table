#include"declaration.h"
#include "declaration.h"
#include <fstream>

//created by Byron I. & David G.
void dinamicArrayMenu()
{
	const int ELEMENTS_SIZE = 118;
	//DYNAMIC ARRAY
	ChemistryElement* elements = new ChemistryElement[ELEMENTS_SIZE];
	string filename;
	string elementName;
	fstream file;
	do
	{
		system("cls");
		// Display the periodic table of elements by symbol.
		cout << "\n\t\t PERIODIC TABLE OF ELEMENTS BY SYMBOL";
		cout << LIGHT_YELLOW + "\n\t[ H]" + LIGHT_RED + "[He]";
		cout << BLUE + "\n\t[Li]" + RED + "[Be]" + DARK_BLUE + "[B]" + LIGHT_YELLOW + "[C][N][O]" + LIGHT_GRAY + "[F]" + LIGHT_RED + "[Ne]";
		cout << BLUE + "\n\t[Na]" + RED + "[Mg]" + GREEN + "[Al]" + DARK_BLUE + "[Si]" + LIGHT_YELLOW + "[P][S]" + LIGHT_GRAY + "[Cl]" + LIGHT_RED + "[Ar]";
		cout << BLUE + "\n\t[ K]" + RED + "[Ca]" + PURPLE + "[Sc][Ti][V][Cr][Mn][Fe][Co][Ni][Cu][Zn]" + GREEN + "[Ga]" + DARK_BLUE + "[Ge][As]"	+ LIGHT_YELLOW + "[Se]" + LIGHT_GRAY + "[Br]" + LIGHT_RED + "[Kr]";
		cout << BLUE + "\n\t[Rb]" + RED + "[Sr]" + PURPLE + "[Y][Zr][Nb][Mo][Tc][Ru][Rh][Pd][Ag][Cd]" + GREEN + "[In][Sn]" + DARK_BLUE + "[Sb][Te]" + LIGHT_GRAY + "[ I]" + LIGHT_RED + "[Xe]";
		cout << BLUE + "\n\t[Cs]" + RED + "[Ba] " + RESET + "* " +	PURPLE + "[Hf][Ta][ W][Re][Os][Ir][Pt][Au][Hg]" + GREEN + "[Tl][Pb][Bi][Po][At]" + LIGHT_RED + "[Rn]";
		cout << BLUE + "\n\t[Fr]" + RED + "[Ra] " + RESET + "** " + PURPLE + "[Rf][Db][Sg][Bh][Hs]" + GRAY +"[Mt][Ds][Rg][Cn][Nh][Fl][Mc][Lv][Ts][Og]";
		cout << "\n";
		cout << "\n\t " + RESET + "* " + DARK_BLUE +"[La][Ce][Pr][Nd][Pm][Sm][Eu][Gd][Tb][Dy][Ho][Er][Tm][Yb][Lu]";
		cout << "\n\t " + RESET + "** " + YELLOW +"[Ac][Th][Pa][ U][Np][Pu][Am][Cm][Bk][Cf][Es][Fm][Md][No][Lr]";
		cout << RESET + "\n\n\tDynamic Allocated Array Menu";
		cout << "\n\t" << string(72, char(205));
		cout << "\n\t1. Read, Store ALL elements from binary file into the sorted array";
		cout << "\n\t2. Display all elements from the array";
		cout << "\n\t3. Search and update an Element by Atmoic Number from the array";
		cout << "\n\t4. Write ALL elements from the array into the binary file";
		cout << "\n\t" << string(72, char(196));
		cout << "\n\t0. return to main menu";
		cout << "\n\t" << string(72, char(205));

		// Use switch statement to get option from user.
		switch (inputInteger("\n\tOption: ", 0, 4))
		{
		case 0: file.close(); delete[] elements; return;
		case 1:
		{
			// Get file name.
			filename = inputString("\n\tEnter the binary chemistry data file(ex: UNSORTED.DAT) : ", false);

			// Opens file then reads the unsorted.
			file.open(filename, ios::in | ios::binary);
			// Check valid file.
			if (!file.is_open())
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
				break;
			}
			for (int i = 0; i < ELEMENTS_SIZE; i++)
			{
				file.read(reinterpret_cast<char*>(&elements[i]),

					sizeof(ChemistryElement));
			}
			//TODO: HERE YOU CALL THE FUNCTION That sorts by Atomic number using "select sort"

			cout << "\n\tFILE READ.";
		}
		break;
		case 2:
		{
			// Check valid file.
			if (!file.is_open())

			{
				cout << "\n\tERROR: binary file, " << filename <<

					", cannot be found.\n\n";
				break;
			}
			file.clear();
			file.seekg(ios::beg);
			for (int i = 0; i < ELEMENTS_SIZE; i++)
			{
				if (i != -1) 
					cout << "\n\tELEMENT #" << i;
				cout << "\n\t" << string(50, char(196));
				cout << setw(30) << left << "\n\tAtomic Number" << ": " << elements[i].atomicNumber;
				cout << fixed << showpoint << setprecision(4);
				cout << setw(30) << left << "\n\tSymbol" << ": " << elements[i].symbol;
				cout << setw(30) << left << "\n\tName" << ": " << elements[i].name;
				cout << setw(30) << left << "\n\tAtomic mass" << ": " << elements[i].atomicMass << " u";
				cout << setw(30) << left << "\n\tChemical Group block" << ": " << getChemicalGroup(elements[i].chemicalGroupBlock);
				cout << setw(30) << left << "\n\tStandard state" << ": " << getStandardState(elements[i].standardState);
				cout << fixed << showpoint << setprecision(2);
				cout << setw(30) << left << "\n\tMelting point" << ": " << (elements[i].meltingPoint - 273.15) << " \370C (" << elements[i].meltingPoint << " K)";
				cout << setw(30) << left << "\n\tBoiling Point" << ": " << (elements[i].boilingPoint - 273.15) << " \370C (" << elements[i].boilingPoint << " K)";
				cout << setw(30) << left << "\n\tYear discovered" << ": " << elements[i].yearDiscovered;
				cout << setw(30) << left << "\n\tDiscorver by" << ": " << elements[i].Discoverers;
				cout << '\n';
			}
		}
		break;
		case 3:
		{

			elementName = inputString("\n\tEnter the element name (ex: Boron) : ", false);

			for (int i = 0; i < ELEMENTS_SIZE; i++)
			{
				if (elementName == elements[i].name)
				{
					cout << "\nELEMENT FOUND!\n";
				}
			}
		}
		break;
		case 4:
		{
		}
		break;
		default: cout << "\n\tERROR - Invalid option. Please re - enter."; break;
		}
		system("pause");
	} while (true);
}
// FUNCTION THAT SORTS
void selectionSort(int array[], int size)
{
	int minindex, minValue;
	for (int start = 0; start < (size - 1); start++)
	{
		minindex = start; minValue = array[start];
		for (int index = start + 1; index < size; index++)
		{
			if (array[index] < minValue)
			{
				minValue = array[index]; minindex = index;
			}
		}
		//swap(array[ininlndex], array[start]);
	}
}