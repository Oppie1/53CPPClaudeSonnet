#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;


Daughter::Daughter() {

};

//This function shows what a derived class (Daughter) can access from its base class (Mother)
void Daughter::outputProtectedAndPrivate() {
	//Daughter can access public members of mother
	publicV = 1;
	//Daughter can acces protected members from Mother
	protectedV = 2;//
	//Daughter cannot access private members from Mother
	//privateV = 3;//This
	// line would cause a comiler error if uncommented

	//This displays accessable values
	cout << publicV << endl;
	cout << protectedV << endl;
	//cout << privateV << endl;//Again, Daughter does NOT have access to the private members of Mother
	
}