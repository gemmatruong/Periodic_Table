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
		case 4://created by 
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