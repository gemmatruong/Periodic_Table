// made by : Thi Truong
#include"declaration.h"
#include <fstream>;

void allElementsDisplay(ifstream&);
void searchAndUpdateElement(fstream&);
int updateSubmenu();

void BinaryMenu() 
{
	do
	{
		system("cls");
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
		case 2: 
		{
			string filename = "UNSORTED.dat";
			fstream file;
			file.open(filename, ios::in | ios::out | ios::binary);

			if (!file)
			{
				cout << "\n\tERROR: binary file, " << filename << ", cannot be found.\n\n";
			}

			searchAndUpdateElement(file);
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
		cout << setw(30) << left << "\n\tMelting point" << ": " << (element.meltingPoint - 273.15) << " \370C (" << element.meltingPoint << " K)";
		cout << setw(30) << left << "\n\tBoiling Point" << ": " << (element.boilingPoint - 273.15) << " \370C (" << element.boilingPoint << " K)";
		cout << setw(30) << left << "\n\tYear discovered" << ": " << element.yearDiscovered;
		cout << setw(30) << left << "\n\tDiscorvers" << ": " << element.Discoverers;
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

	while (file.read(reinterpret_cast<char*> (&element), sizeof(element)))
	{
		if (strcmp(element.symbol, searchSymbol.c_str()) == 0)
		{
			found = true;

			cout << "\n\n\t" << string(50, char(196));
			cout << setw(30) << left << "\n\tAtomic Number" << ": " << element.atomicNumber;

			cout << fixed << showpoint << setprecision(4);
			cout << setw(30) << left << "\n\tAtomic mass" << ": " << element.atomicMass << " u";
			cout << setw(30) << left << "\n\tSymbol" << ": " << element.symbol;
			cout << setw(30) << left << "\n\tName" << ": " << element.name;
			cout << setw(30) << left << "\n\tStandar state" << ": " << element.standardState;
			cout << setw(30) << left << "\n\tGroup block" << ": " << element.chemicalGroupBlock;

			cout << fixed << showpoint << setprecision(2);
			cout << setw(30) << left << "\n\tMelting point" << ": " << (element.meltingPoint - 273.15) << " \370C (" << element.meltingPoint << " K)";
			cout << setw(30) << left << "\n\tBoiling Point" << ": " << (element.boilingPoint - 273.15) << " \370C (" << element.boilingPoint << " K)";
			cout << setw(30) << left << "\n\tYear discovered" << ": " << element.yearDiscovered;
			cout << setw(30) << left << "\n\tDiscorvers" << ": " << element.Discoverers;
			cout << "\n";

			switch (updateSubmenu())
			{
			case -1: break;
			case 0: break;
			case 1: break;
			case 2: break;
			case 3: break;
			case 4: break;
			case 5: break;
			case 6: break;
			case 7: break;
			case 8: break;
			case 9: break;
			case 10: break;
			default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
			}


			break;	// Stop searching after finding the first match.
		}
	}

	if (!found)
	{
		cout << "\n\tElement Symbol is not found!";
		cout << "\n";
	}
}



int updateSubmenu()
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

	return inputInteger("\n\n\tOption: ", -1, 11);
}