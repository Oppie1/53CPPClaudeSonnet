#pragma once


//Mother class - Think of this as the parent in a family treee
//This class demonstrates the three levels of access control in c++
class Mother
{
	
public:
	Mother();
	Mother(int age);
	int publicV;
	int publicV3;//Anyone can access this (main, Daughter, etc.)
	//Like information on a public billboard - everyone can see it!
	int publicV2;
protected://Only this class and its children (like Daughter) can access this

	int protectedV;//Like a family secret - only family members know it!
//private://Only Mother herself can access this, nobody else (not even Daughter!)
	//int privateV;//Like a diary - completely private, even from family!
};

//Why you dont need to declare a default constructor for mother->mother()
//- you dont declare any constructors yourself
//The class member can be initialized without special instructions

//When you need to write Mother()
//The moment you create ANY other constructor (like Mother(int age) or Mother (string name))
//C++ says Oh, you're writing you own constructors now? I wont help anymore! ;)
//and stops creating the free default constructor

//EXAMPLE:
//If ou added: Mother(int age) {publicV = age}
//Then this line: Mother mom;
//Would BREAK! (compiler error) 
//So we NEED to have a blank Mother() to create the blank Mother mom object.

