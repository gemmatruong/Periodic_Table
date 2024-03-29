//made by: Armando Orozco
//here goes the code for the vector part
#include "declaration.h"

ChemistryElement* editElement(ChemistryElement* el);

void vectorMenu()
{
	vector<ChemistryElement*> Table;
	ChemistryElement* temp = nullptr;
	do
	{
		cls();
		cout << "\n\t\t\tPERIODIC TABLE OF ELEMENTS BY ATOMIC NUMBER";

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
		cout << RESET + "\n\tVector (array) Menu";
		cout << "\n\t" << string(75, char(205));
		cout << "\n\t1. Read and store ALL elements from binary file inot the unsorted vector (array)";
		cout << "\n\t2. Display ALL elements from the vector";
		cout << "\n\t3. Search and update an element by Name from the vector";
		cout << "\n\t4. Write ALL elemenmts from the vector into the binary file";
		cout << "\n\t" << string(75, char(196));
		cout << "\n\t0. return to main menu";
		cout << "\n\t" << string(75, char(205));

		switch (inputInteger("\n\tOption: ", 0, 3))
		{
		case 0: return;
		case 1://read and store
			readAndStore(Table);
			break;
		case 2://Display
			display(Table);
			break;
		case 3://Search and Update 
			temp = getElement(Table);
			if (temp == nullptr)
			{
				cout << "\n\tElement not valid, try again: \n";
			}
			else {
				output(temp, 1);
				cout << '\n';
				temp = editElement(temp);
			}
			temp = nullptr;
			break;
		case 4://write into the binary file 

			break;
		default: cout << "\n\tERROR - Invalid option. Please re-enter.\n"; break;
		}

		cout << '\n';
		system("pause");
	} while (true);
	return;
}

string copyToUpper(char* str) {
	string cpy = "";
	int i = 0;
	while (*str) {
		cpy += char(toupper(*str));
		str++;
	}
	return cpy;
}

void readAndStore(vector<ChemistryElement*>& table)
{
	string fileName;
	fileName = checkFileName();

	fstream file;
	file.open(fileName, ios::in | ios::binary);

	if (file.fail())
	{
		cout << "\n\t";
		return;
	}

	while (file)
	{
		ChemistryElement* temp = new ChemistryElement;
		file.read(reinterpret_cast<char*> (temp), sizeof(ChemistryElement));
		table.push_back(temp);
		//delete temp;
	}
	cout << "\n\tCompleted read binary data from the file, unsorted.dat, and stored into the unsorted vector array";
	return;
}

void display(vector<ChemistryElement*>& table)
{
	int i = 0;
	for (auto& element : table)
	{
		output(element, i++);
	}
	return;
}

ChemistryElement* getElement(vector<ChemistryElement*>& table)
{
	ChemistryElement* element = nullptr;

	string name = inputString("Enter an Element name to search and update: ", false);
	transform(name.begin(), name.end(), name.begin(), ::toupper);

	for (auto el : table)
	{
		//explanation: create a coppy of the string in caps, and compare with the name to search
		int cmp = strcmp(copyToUpper(el->name).c_str(), name.c_str());
		if (cmp == 0)
		{
			return el;
		}
	}
	//its a linear search because the array is small, binary search is not nesesary
	return element;
}

ChemistryElement* editElement(ChemistryElement* el)
{
	ChemistryElement cpy = *el;

	switch (updateSubmenu())
	{
	case -1:
		cout << "\n\t Element has NOT been edited/updated from the vector array.\n";
		return el;
		break;
	case 0:
		cout << "\n\tElement has been edited/updated from the vector array.";
		break;
	case 1://Atomic Number
		cpy.atomicNumber = inputInteger("\n\tEnter the new Atomic Number",false);
		break;
	case 2://Symbol
		
		break;
	case 3://Name
		break;
	case 4://Atomic Mass
		cpy.atomicMass = inputDouble("\n\tEnter the new Atomic Mass", false);
		break;
	case 5://Chemical Group Block
		cpy.atomicNumber = inputInteger("\n\tEnter the new Atomic Number", false);
		break;
	case 6://Standard State
		break;
	case 7://Melting Point
		cpy.atomicNumber = inputInteger("\n\tEnter the new Atomic Number", false);
		break;
	case 8://Boiling Point
		cpy.atomicNumber = inputInteger("\n\tEnter the new Atomic Number", false);
		break;
	case 9://Discovered Year
		break;
	case 10://Discovered By
		break;
	default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
	}


	return nullptr;
}

string inputSymbol();