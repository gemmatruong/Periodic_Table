// made by : Thi Truong
#include"declaration.h"
#include <fstream>

void BinaryMenu() 
{
	do
	{
		system("cls");
		// Display the periodic table of elements by symbol.
		cout << "\n\t\t       PERIODIC TABLE OF ELEMENTS BY SYMBOL";
		cout << LIGHT_YELLOW + "\n\t[ H]                                                                " + LIGHT_RED + "[He]";
		cout << BLUE + "\n\t[Li]" + RED + "[Be]                                        " + DARK_BLUE + "[ B]" + LIGHT_YELLOW + "[ C][ N][ O]" + LIGHT_GRAY + "[ F]" + LIGHT_RED + "[Ne]";
		cout << BLUE + "\n\t[Na]" + RED + "[Mg]                                        " + GREEN + "[Al]" + DARK_BLUE + "[Si]" + LIGHT_YELLOW + "[ P][ S]" + LIGHT_GRAY + "[Cl]" + LIGHT_RED + "[Ar]";
		cout << BLUE + "\n\t[ K]" + RED + "[Ca]" + PURPLE + "[Sc][Ti][ V][Cr][Mn][Fe][Co][Ni][Cu][Zn]" + GREEN + "[Ga]" + DARK_BLUE + "[Ge][As]" + LIGHT_YELLOW + "[Se]" + LIGHT_GRAY + "[Br]" + LIGHT_RED + "[Kr]";
		cout << BLUE + "\n\t[Rb]" + RED + "[Sr]" + PURPLE + "[ Y][Zr][Nb][Mo][Tc][Ru][Rh][Pd][Ag][Cd]" + GREEN + "[In][Sn]" + DARK_BLUE + "[Sb][Te]" + LIGHT_GRAY + "[ I]" + LIGHT_RED + "[Xe]";
		cout << BLUE + "\n\t[Cs]" + RED + "[Ba] " + RESET + "*  " + PURPLE + "[Hf][Ta][ W][Re][Os][Ir][Pt][Au][Hg]" + GREEN + "[Tl][Pb][Bi][Po][At]" + LIGHT_RED + "[Rn]";
		cout << BLUE + "\n\t[Fr]" + RED + "[Ra] " + RESET + "** " + PURPLE + "[Rf][Db][Sg][Bh][Hs]" + GRAY + "[Mt][Ds][Rg][Cn][Nh][Fl][Mc][Lv][Ts][Og]";
		cout << "\n";
		cout << "\n\t         " + RESET + "*  " + DARK_BLUE + "[La][Ce][Pr][Nd][Pm][Sm][Eu][Gd][Tb][Dy][Ho][Er][Tm][Yb][Lu]";
		cout << "\n\t         " + RESET + "** " + YELLOW + "[Ac][Th][Pa][ U][Np][Pu][Am][Cm][Bk][Cf][Es][Fm][Md][No][Lr]";

		cout << RESET + "\n\n\tAdvance Binary File Opertions Menu";
		cout << "\n\t" << string(72, char(205));
		cout << "\n\t1. Read and Display All elements from binary file";
		cout << "\n\t2. Search and update an element by Symbol from binary file";
		cout << "\n\t" << string(72, char(196));
		cout << "\n\t0. return to main menu";
		cout << "\n\t" << string(72, char(205));

		// Use switch statement to get option from user.
		switch (inputInteger("\n\tOption: ", 0, 3))
		{
		case 0: return;
		case 1:
		{
			// Get file name.
			string filename = inputString("\n\tEnter the binary chemistry data file (ex: UNSORTED.DAT): ", false);
			
			// Define file stream object.
			ifstream infile;
			infile.open(filename, ios::binary);

			// Check valid file.
			if (!infile)
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
			}

			// Call function to display all Elements.
			allElementsDisplay(infile);

			infile.close();
		}
		break;
		case 2: 
		{
			// Declare the input file.
			string filename = "UNSORTED.dat";
			fstream file;
			file.open(filename, ios::in | ios::out | ios::binary);

			// Check valid file.
			if (!file)
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
			}

			// Call function to search by element symbol and update if needed.
			searchAndUpdateElement(file);
			file.close();
		}
		break;
		default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
		}

		system("pause");
	} while (true);
}


void allElementsDisplay(ifstream& file)
{
	ChemistryElement element;

	int i = 1;

	while (file.read(reinterpret_cast<char*> (&element), sizeof(element)))
	{
		output(&element, i);
		cout << '\n';

		i++;
	}
}

void searchAndUpdateElement(fstream& file)
{
	ChemistryElement element;

	string searchSymbol = inputString("\n\tEnter an Element Symbol to be searched and updated: ", false);

	bool found = false;

	file.seekg(0, ios::beg);

	cout << fixed;

	int i = 0;
	while (file.read(reinterpret_cast<char*> (&element), sizeof(element)))
	{
		if (strCompare(element.symbol, searchSymbol))
		{
			do
			{
				found = true;

				output(&element, i);

				switch (updateSubmenu())
				{
				case -1:
				{
					cout << "\n\tElement has NOT been edited / updated!\n\n";
					return;
				}
				case 0:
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
				case 1:
				{
					element.atomicNumber = inputInteger("\n\tEnter a new atomic Number: ", true);
				}
				break;
				case 2:
				{
					element.atomicMass = inputDouble("\n\tEnter a new atomic mass: ", true);
				}
				break;
				case 3:
				{
					strncpy_s(element.symbol, inputString("\n\tEnter a new symbol: ", false).c_str(), 2);
				}
				break;
				case 4:
				{
					strncpy_s(element.name, inputString("\n\tEnter a new name: ", false).c_str(), 24);
				}
				break;
				case 5:
				{
					element.standardState = static_cast<StandardState>(inputInteger("\n\tEnter the Standard State (0 - unknown, 1 - Gas, 2 - Liquid, or 3 - Solid): ", 0, 3));
				}
				break;
				case 6:
				{
					element.chemicalGroupBlock = static_cast<ChemicalGroupBlock>(inputInteger("\n\tEnter the Chemical Group Block (0 - unknown, 1 - Nonmetal, 2 - Nobel Gas, 3 - Transitional Metal, 4 - Alkali Metal, 5 - Alkaline Earth Metal, 6 - Post-transition Metal, 7 - Metalloid, 8 - Halogen, 9 - Lanthanide, or 10 - Actinide): ", 0, 10));
				}
				break;
				case 7:
				{
					element.meltingPoint = inputDouble("\n\tEnter a new Melting Point (K): ", true);
				}
				break;
				case 8: 
				{
					element.boilingPoint = inputDouble("\n\tEnter a new Boiling Point (K): ", true);
				}
				break;
				case 9: 
				{
					element.yearDiscovered = inputInteger("\n\tEnter a new Discovered Year: ", true);
				}
				break;
				case 10:
				{
					strncpy_s(element.Discoverers, inputString("\n\tEnter a new Discover(s): ", false).c_str(), 24);
				}
				break;
				default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
				}
			} while (true);

			break;	// Stop searching after finding the first match.
		}

		i++;
	}

	if (!found)
	{
		cout << "\n\tElement Symbol is not found!";
		cout << "\n";
	}
}


bool strCompare(const char* str1, string str2)
{
	if (strlen(str1) != str2.length())
		return false;

	char temp[3];
	temp[2] = '\0';

	for (int i = 0; i < strlen(str1); i++)
	{
		temp[i] = toupper(str1[i]);
		str2[i] = toupper(str2[i]);
	}

	if (strcmp(temp, str2.c_str()) == 0)
		return true;
	else
		return false;
}


int updateSubmenu()
{
	cout << "\n\tEdit Element Properties Menu";
	cout << "\n\t" << string(50, char(205));
	cout << "\n\t 1. Atomic Number";
	cout << "\n\t 2. Atomic Mass";
	cout << "\n\t 3. Symbol";
	cout << "\n\t 4. Name";
	cout << "\n\t 5. Standard State";
	cout << "\n\t 6. Chemical Group Block";
	cout << "\n\t 7. Melting Point";
	cout << "\n\t 8. Boiling Point";
	cout << "\n\t 9. Discovered Year";
	cout << "\n\t10. Discovered By";
	cout << "\n\t" << string(50, char(196));
	cout << "\n\t-1. return without committing the updates";
	cout << "\n\t 0. Committing the updates and return";
	cout << "\n\t" << string(50, char(205));

	return inputInteger("\n\n\tOption: ", -1, 11);
}



