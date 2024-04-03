#include "declaration.h"
#include <fstream>

//created by Byron I. & David G.
void dinamicArrayMenu()
{
	const int ELEMENTS_SIZE = 118;
	//DYNAMIC ARRAY
	ChemistryElement* elements = new ChemistryElement[ELEMENTS_SIZE];
	string filename;
	int elementNum;
	fstream file;
	do
	{
		system("cls");
		// Display the periodic table of elements by symbol.
		cout << "\n\t\t PERIODIC TABLE OF ELEMENTS BY SYMBOL";
		cout << LIGHT_YELLOW + "\n\t[  1]                                                                                " + LIGHT_RED + "[  2]";
		cout << BLUE + "\n\t[  3]" + RED + "[  4]                                                  " + DARK_BLUE + "[  5]" + LIGHT_YELLOW + "[  6][  7][  8]" + LIGHT_GRAY + "[  9]" + LIGHT_RED + "[ 10]";
		cout << BLUE + "\n\t[ 11]" + RED + "[ 12]                                                  " + GREEN + "[ 13]" + DARK_BLUE + "[ 14][ 15]" + LIGHT_YELLOW + "[ 16]" + LIGHT_GRAY + "[ 17]" + LIGHT_RED + "[ 18]";
		cout << BLUE + "\n\t[ 19]" + RED + "[ 20]" + PURPLE + "[ 21][ 22][ 23][ 24][ 25][ 26][ 27][ 28][ 29][ 30]" + GREEN + "[ 31]" + DARK_BLUE + "[ 32][ 33]" + LIGHT_YELLOW + "[ 34]" + LIGHT_GRAY + "[ 35]" + LIGHT_RED + "[ 36]";
		cout << BLUE + "\n\t[ 37]" + RED + "[ 38]" + PURPLE + "[ 39][ 40][ 41][ 42][ 43][ 44][ 45][ 46][ 47][ 48]" + GREEN + "[ 49][ 50]" + DARK_BLUE + "[ 51][ 52]" + LIGHT_GRAY + "[ 53]" + LIGHT_RED + "[ 54]";
		cout << BLUE + "\n\t[ 55]" + RED + "[ 56]  " + RESET + "*  " + PURPLE + "[ 72][ 73][ 74][ 75][ 76][ 77][ 78][ 79][ 80]" + GREEN + "[ 81][ 82][ 83][ 84][ 85]" + LIGHT_RED + "[ 86]";
		cout << BLUE + "\n\t[ 87]" + RED + "[ 88]  " + RESET + "** " + PURPLE + "[104][105][106][107][108][109]" + GRAY + "[110][111][112][113][114][115][116][117][118]";
		cout << "\n";
		cout << "\n\t            " + RESET + "*  " + DARK_BLUE + "[ 57][ 58][ 59][ 60][ 61][ 62][ 63][ 64][ 65][ 66][ 67][ 68][ 69][ 70][ 71]";
		cout << "\n\t            " + RESET + "** " + YELLOW + "[ 89][ 90][ 91][ 92][ 93][ 94][ 95][ 96][ 97][ 98][ 99][100][101][102][103]";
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

			selectionSort(elements, ELEMENTS_SIZE);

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
			string filename = "UNSORTED.dat";
			fstream file;
			file.open(filename, ios::in | ios::out | ios::binary);

			// Check valid file.
			if (!file)
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
			}

			// Call function to search by element symbol and update if needed.
			searchByAtomicNum(file);

			// Close the file
			file.close();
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
void selectionSort(ChemistryElement* elements, int size)
{
	int minIndex;
	for (int i = 0; i < size - 1; i++) 
	{
		minIndex = i;
		for (int j = i + 1; j < size; j++) 
		{
			if (elements[j].atomicNumber < elements[minIndex].atomicNumber) 
			{
				minIndex = j;
			}
		}
		// Swap the found minimum element with the first element
		ChemistryElement temp = elements[minIndex];
		elements[minIndex] = elements[i];
		elements[i] = temp;
	}
}

int subMenu()
{
	cout << "\n\tEdit Element Properties Menu";
	cout << "\n\t" << string(50, char(205));
	cout << "\n\t 1. Atomic Number";
	cout << "\n\t 2. Symbol";
	cout << "\n\t 3. Name";
	cout << "\n\t 4. Atomic Mass";
	cout << "\n\t 5. Chemical Group Block";
	cout << "\n\t 6. Standard State";
	cout << "\n\t 7. Melting Point";
	cout << "\n\t 8. Boiling Point";
	cout << "\n\t 9. Discovered Year";
	cout << "\n\t10. Discovered By";
	cout << "\n\t" << string(50, char(196));
	cout << "\n\t-1. return without committing the updates";
	cout << "\n\t 0. Committing the updates and return";
	cout << "\n\t" << string(50, char(205));

	return inputInteger("\n\n\tOption: ", -1, 10);
}

// Precondition: a valid file streaming object
// Postcondition: Search and update the record of elements.
void searchByAtomicNum(fstream& file)
{
	// Define a structured variable
	ChemistryElement element;

	// Get the symbol to search.
	int searchSymbol = inputInteger("\n\tEnter an Element Atomic Number to be searched and updated: ", false);

	// Initialize a bool variable to flag when symbol is found.
	bool found = false;

	// Set the reading position at the beginning of the file.
	file.seekg(0, ios::beg);


	// Use while loop to read until the end of the file
	while (file.read(reinterpret_cast<char*> (&element), sizeof(element)))
	{
		// If the searched symbol is found, display its info.
		if (element.atomicNumber, searchSymbol)
		{
			do
			{
				system("cls");

				found = true;

				output(&element, -1);

				// Display a submenu allowing to choose what kind of information needs updating.
				switch (updateSubmenu())
				{
				case -1:	// Discharge changes
				{
					cout << "\n\tElement has NOT been edited / updated!\n\n";
					return;
				}
				case 0:	// Submit changes
				{
					// Move the writing position back to the position when the found record starts,
					// which means moving back sizeof(item) bytes from current position.
					file.seekp(-static_cast<long>(sizeof(element)), ios::cur);

					// Update the record to the file.
					file.write(reinterpret_cast<char*>(&element), sizeof(element));

					cout << "\n\tElement has been edited / updated!\n\n";
					return;
				}
				break;
				case 1:	// Atomic Number
					element.atomicNumber = inputInteger("\n\tEnter a new atomic Number: ", 1, 118);
					break;
				case 2:	// Symbol
					strncpy_s(element.symbol, inputString("\n\tEnter a new symbol: ", false).c_str(), 2);
					break;
				case 3:	// Name
					strncpy_s(element.name, inputString("\n\tEnter a new name: ", false).c_str(), 24);
					break;
				case 4:	// Mass
					element.atomicMass = inputDouble("\n\tEnter a new atomic mass: ", true);
					break;
				case 5:	// Chemical Group Block
					element.chemicalGroupBlock = static_cast<ChemicalGroupBlock>(inputInteger("\n\tEnter the Chemical Group Block (0 - unknown, 1 - Nonmetal, 2 - Nobel Gas, 3 - Transitional Metal, 4 - Alkali Metal, 5 - Alkaline Earth Metal, 6 - Post-transition Metal, 7 - Metalloid, 8 - Halogen, 9 - Lanthanide, or 10 - Actinide): ", 0, 10));
					break;
				case 6:	// Standard State
					element.standardState = static_cast<StandardState>(inputInteger("\n\tEnter the Standard State (0 - unknown, 1 - Gas, 2 - Liquid, or 3 - Solid): ", 0, 3));
					break;
				case 7:	// Melting Point
					element.meltingPoint = inputDouble("\n\tEnter a new Melting Point (K): ", true);
					break;
				case 8:	// Boiling Point
					element.boilingPoint = inputDouble("\n\tEnter a new Boiling Point (K): ", true);
					break;
				case 9: // Year discoverd
					element.yearDiscovered = inputInteger("\n\tEnter a new Discovered Year: ", 0, 9999);
					break;
				case 10:	// Discoverers
					strncpy_s(element.Discoverers, inputString("\n\tEnter a new Discover(s): ", true).c_str(), 99);
					break;
				default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
				}
			} while (true);

			break;	// Stop searching after finding the first match.
		}

	}

	// If symbol is not found, display not found message
	if (!found)
	{
		cout << "\n\tElement Symbol is not found!";
		cout << "\n";
	}
}