#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;

//In tutorial this is left totally blank an C++ makes us a default constructor:
//Note: We don't need to write a constructor here!
//C++ automatically creates a default constructor Mother() for us behind the scenes
//because we havent written any custom constructors and dont need special setup
//This is called "implicit default constructor" - it's invisible but it's there!

//-----------------------------------------------------------------------------
//Additional Insight -> to describe where blank Mother()(in .h file) ->Mother::Mother(){}(in .cpp file) is needed.

//Default constructor - allows you to create Mother objects without parameters
Mother::Mother(){
	//Leave blank or set default value if desired.
	// Intentionally blank here. Lets other classes decide what value to use
	//Example: publicV=0 protectedV = 0; privateV=0;
}

//Parameterized constructor - allows you to create Mother objects WITH an age value
Mother::Mother(int age) {
	publicV2 = age;
	publicV3 = age;
}
