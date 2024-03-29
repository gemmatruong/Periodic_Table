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
	cout << LIGHT_YELLOW + "\n\t[  H]                                                                                "                                                                                                                                      + LIGHT_RED + "[ He]";
	cout << BLUE + "\n\t[ Li]" + RED + "[ Be]                                                  "                                                                       + DARK_BLUE + "[  B]"      + LIGHT_YELLOW + "[  C][  N][  O]" + LIGHT_GRAY + "[  F]" + LIGHT_RED + "[ Ne]";
	cout << BLUE + "\n\t[ Na]" + RED + "[ Mg]                                                  "                                 + GREEN + "[ Al]"                     + DARK_BLUE + "[ Si]"      + LIGHT_YELLOW + "[  P][  S]"      + LIGHT_GRAY + "[ Cl]" + LIGHT_RED + "[ Ar]";
	cout << BLUE + "\n\t[  K]" + RED + "[ Ca]"                   + PURPLE + "[ Sc][ Ti][  V][ Cr][ Mn][ Fe][ Co][ Ni][ Cu][ Zn]" + GREEN + "[ Ga]"                     + DARK_BLUE + "[ Ge][ As]" + LIGHT_YELLOW + "[ Se]"           + LIGHT_GRAY + "[ Br]" + LIGHT_RED + "[ Kr]";
	cout << BLUE + "\n\t[ Rb]" + RED + "[ Sr]"                   + PURPLE + "[  Y][ Zr][ Nb][ Mo][ Tc][ Ru][ Rh][ Pd][ Ag][ Cd]" + GREEN + "[ In][ Sn]"                + DARK_BLUE + "[ Sb][ Te]"                                    + LIGHT_GRAY + "[  I]" + LIGHT_RED + "[ Xe]";
	cout << BLUE + "\n\t[ Cs]" + RED + "[ Ba]  " + RESET + "*  " + PURPLE + "[ Hf][ Ta][  W][ Re][ Os][ Ir][ Pt][ Au][ Hg]"      + GREEN + "[ Tl][ Pb][ Bi][ Po][ At]"                                                                                      + LIGHT_RED + "[ Rn]";
	cout << BLUE + "\n\t[ Fr]" + RED + "[ Ra]  " + RESET + "** " + PURPLE + "[ Rf][ Db][ Sg][ Bh][ Hs]" + GRAY + "[ Mt][ Ds][ Rg][ Cn][ Nh][ Fl][ Mc][ Lv][ Ts][ Og]";
	cout << "\n";
	cout << "\n\t            " + RESET + "*  " + DARK_BLUE + "[ La][ Ce][ Pr][ Nd][ Pm][ Sm][ Eu][ Gd][ Tb][ Dy][ Ho][ Er][ Tm][ Yb][ Lu]";
	cout << "\n\t            " + RESET + "** " + YELLOW +    "[ Ac][ Th][ Pa][  U][ Np][ Pu][ Am][ Cm][ Bk][ Cf][ Es][ Fm][ Md][ No][ Lr]";

	cout << RESET + "\n\n\tThe periodic table, also known as the periodic table of the elements, arranges the chemical";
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

void displayChemicalGroup(int number)
{
	string group;

	switch (number) 
	{
	case UNKNOWN_GROUP:
		group = "Unknown";
		break;
	case NONMETAL:
		group = "Nonmetal";
		break;
	case NOBEL_GAS:
		group = "Noble Gas";
		break;
	case TRANSITION_METAL:
		group = "Transition Metal";
		break;
	case ALKALI_METAL:
		group = "Alkali Metal";
		break;
	case ALKALINE_EARTH_METAL:
		group = "Alkaline Earth Metal";
		break;
	case POST_TRANSITION_METAL:
		group = "Post-transition Metal";
		break;
	case METALLOID:
		group = "Metalloid";
		break;
	case HALOGEN:
		group = "Halogen";
		break;
	case LANTHANIDE:
		group = "Lanthanide";
		break;
	case ACTINIDE:
		group = "Actinide";
		break;
	default:
		group = "Invalid";
		break;
	}
	cout << setw(30) << left << "\n\tChemical Group Block" << ": " << group;
}

void displayStandardState(int number)
{
	string standardState;

	switch (number)
	{
	case UNKNOWN_STATE:
		standardState = "Unknown";
		break;
	case GAS:
		standardState = "Gas";
		break;
	case LIQUID:
		standardState = "Liquid";
		break;
	case SOLID:
		standardState = "Solid";
		break;
	}

	cout << setw(30) << left << "\n\tStandard State" << ": " << standardState;

}

void output(ChemistryElement* element, int i) {
	cout << "\n\tELEMENT #" << i;
	cout << "\n\t" << string(50, char(196));
	cout << setw(30) << left << "\n\tAtomic Number" << ": " << element->atomicNumber;

	cout << fixed << showpoint << setprecision(4);
	cout << setw(30) << left << "\n\tSymbol" << ": " << element->symbol;
	cout << setw(30) << left << "\n\tName" << ": " << element->name;
	cout << setw(30) << left << "\n\tAtomic mass" << ": " << element->atomicMass << " u";
	cout << setw(30) << left << "\n\tChemical Group block" << ": " << element->chemicalGroupBlock;
	cout << setw(30) << left << "\n\tStandar state" << ": " << element->standardState;

	cout << fixed << showpoint << setprecision(2);
	cout << setw(30) << left << "\n\tMelting point" << ": " << (element->meltingPoint - 273.15) << " \370C (" << element->meltingPoint << " K)";
	cout << setw(30) << left << "\n\tBoiling Point" << ": " << (element->boilingPoint - 273.15) << " \370C (" << element->boilingPoint << " K)";
	cout << setw(30) << left << "\n\tYear discovered" << ": " << element->yearDiscovered;
	cout << setw(30) << left << "\n\tDiscorver by" << ": " << element->Discoverers;
	cout << '\n';

	return;
}



void input(ChemistryElement* periodicTable, int size)
{
	for (int i = 0; i < size; i++) {
		periodicTable[i].atomicNumber = inputInteger("\n\tAtomic Number: ", true);
		periodicTable[i].atomicMass = inputDouble("\n\tAtomic mass: ", true);
		strncpy_s(periodicTable[i].symbol, inputString("\n\tSymbol: ", false).c_str(), 2);
		strncpy_s(periodicTable[i].name, inputString("\n\tName: ", false).c_str(), 24);
		periodicTable[i].standardState = static_cast<StandardState>(inputInteger("\n\tEnter the Standard State (0 - unknown, 1 - Gas, 2 - Liquid, or 3 - Solid): ", 0, 3));
		periodicTable[i].chemicalGroupBlock = static_cast<ChemicalGroupBlock>(inputInteger("\n\tEnter the Chemical Group Block (0 - unknown, 1 - Nonmetal, 2 - Nobel Gas, 3 - Transitional Metal, 4 - Alkali Metal, 5 - Alkaline Earth Metal, 6 - Post-transition Metal, 7 - Metalloid, 8 - Halogen, 9 - Lanthanide, or 10 - Actinide): ", 0, 10));
		periodicTable[i].meltingPoint = inputDouble("\n\tMelting point: ", true);
		periodicTable[i].boilingPoint = inputDouble("\n\tBoiling Point: ", true);
		periodicTable[i].yearDiscovered = inputInteger("\n\tYear discovered: ", true);
		strncpy_s(periodicTable[i].Discoverers, inputString("\n\tDiscorvers: ", false).c_str(), 24);
		cout << '\n';
	}
}

