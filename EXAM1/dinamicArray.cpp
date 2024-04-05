#include "declaration.h"
#include <fstream>


//created by Byron I. & David G. Armando Orozco & Thi Truong

void dinamicArrayMenu()
{
	const int ELEMENTS_SIZE = 118;
	//DYNAMIC ARRAY
	ChemistryElement* elements = new ChemistryElement[ELEMENTS_SIZE];
	string filename;
	int elementNum;
	fstream file;

	vector<ChemistryElement*> searchQ;
	int temp = 0;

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
		case 0: delete[] elements; return;
		case 1:
		{
			//created by Byron I. & David G
			//Get file name.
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
				file.read(reinterpret_cast<char*>(&elements[i]),sizeof(ChemistryElement));
			}

			// Sort the array
			selectionSort(elements, ELEMENTS_SIZE);

			cout << "\n\tCompleted read binary data from file, " << filename << ", and stored into the SORTED dynamic array.\n";
			
			// Close the file
			file.close(); 
		}
		break;
		case 2:
		{
			//created by Armando Orozco
			for (int i = 0; i < ELEMENTS_SIZE; i++)
			{
				output(&elements[i], i + 1);
			}
		}
		break;
		case 3:
		{
			//created by Armando Orozco
			//TODO: check if the atomic numbers are equal
			elementNum = inputInteger("\n\tEnter the atomic number of the element: ", 1, ELEMENTS_SIZE);

			//linear search
			for (int i = 0; i < ELEMENTS_SIZE; i++)
			{
				//if theres more, add to the search queue
				if (elements[i].atomicNumber == elementNum)//found
				{
					searchQ.push_back(&elements[i]);
				}
			}

			if (searchQ.empty())//if theres nothing in the queue, then:
			{
				cout << "\n\tatomic number not found, please try again\n";
				searchQ.clear();
				break;
			}
			else
			{
				if (searchQ.size() > 1)//found more than one
				{
					cout << "\n\tVarious elements had been found with the same atomic number \n";
					for (int i = 0; i < searchQ.size(); i++)
					{
						cout << "\n\t" << i << " " << searchQ[i]->name;
					}
					temp = inputInteger("\n\tChoose the element to edit ", 0, int(searchQ.size()) );
					editElement(searchQ[temp]);
					selectionSort(elements, ELEMENTS_SIZE);//u[date the array
				}
				else if(searchQ.size()==1) //found only one
				{
					editElement(searchQ[0]);

					selectionSort(elements, ELEMENTS_SIZE);//u[date the array

				}
			}
			searchQ.clear();
		}
		break;
		case 4://created by Thi Truong
		{
			writeToFile(elements, ELEMENTS_SIZE);
			delete[] elements;
			return;
		}
		break;
		default: cout << "\n\tERROR - Invalid option. Please re - enter."; break;
		}
		system("pause");
	} while (true);

	delete[] elements;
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


// Precondition: a valid array, an integer.
// Postcondition: write data from an array to a file
void writeToFile(ChemistryElement* arr, int size)
{
	// Get filename to write
	string filename = inputString("\n\tEnter the name of the binary data file to write: ", false);

	// Create a file streaming object
	fstream outFile(filename, ios::out | ios::binary);

	// Write all data from the array to the file
	outFile.write(reinterpret_cast<char*>(arr), sizeof(ChemistryElement) * size);

	// Flag writing successfully
	cout << "\n\n\tCompleted writing data from the array to the  binary file, " << filename << "\n";

	// Close the file
	outFile.close();
}