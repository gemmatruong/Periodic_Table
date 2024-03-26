//made by: Armando Orozco
//here goes the code for the vector part
#include "declaration.h"

void vectorMenu() 
{
	do
	{
		cls();
		cout << "\n\tVector (array) Menu";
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
			break;
		case 2://Display
			break;
		case 3://Search and Update 
			break;
		case 4://write into the binary file 
			break;
		default: cout << "\n\tERROR - Invalid option. Please re-enter."; break;
		}

		system("pause");
	} while (true);
	return;
}