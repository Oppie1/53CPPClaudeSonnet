#pragma once

//Daughter class INHERITS from Mother using " : public Mother"
//This means Daughter gets access to Mother's public and protected members
//Think of it like inheriting traits from you parents

class Daughter :public Mother
{
	
public:
	Daughter();
	void outputProtectedAndPrivate();//Function to demonstrate what Daughter can and cannot access
	
};

