#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;


int main() {

	//Create daughter object named tina
	Daughter tina;
	//Call the function to demonstrate access levels
	tina.outputProtectedAndPrivate();

	Mother mom1;
	Mother mom2(23);

	//Important: main() can only access public members of either class!
	//main cannot access protected or private members of Mother directly
	//main must use Daughters public functions to work with protected data
	//Think of ain as a stranger - it only sees what's publicly available

}

//