#include "Items.h"
#include <iostream>
//constructor
Items::Items(const std::string _itemName, const std::string _description, const int _uses) :
	itemName(_itemName), description(_description), uses(_uses)
{}

//rule of 3



/*
//copy constructor
Airline::Airline(const Airline& other)
{
	*this = other;
}

//assignment operator
const Airline& Airline::operator=(const Airline& other)
{
	 if (this != &other)
	 {
		 SetName(other.airlineName);	//using SetName because it can adjust for arrays with different lengths and set the name to the input
		 //strcpy_s(airlineName, sizeof(airlineName), other.airlineName); //caused error whenever tr
		 airClass = other.airClass;			//both of the variables copy the member vairables because they are not pointers
		 airLuggage = other.airLuggage;
	 }
	 return *this;
}

//destructor
Airline::~Airline()
{
	delete[] airlineName;	//deleted as array because airlineName is poniting to the first char in a char array
	airlineName = nullptr;
}


*/

//getters
std::string Items::ItemName() const {	return itemName;}
std::string Items::Description() const { return description; }
int Items::Uses() const { return uses; }


//setters
void Items::SetItemName(const std::string& _itemName) {itemName = _itemName;}
void Items::SetDescription(const std::string& _description) { description = _description; }
void Items::SetUses(const int& _uses) { uses = _uses; }

//methods
void Items::PrintInfo(const int& format) const
{
	switch (format)
	{
	case 1:
		std::cout << "Name: " << itemName << "\t Uses: " << uses << "\t" << description << "\n";
		break;
	case 2:
		std::cout << "Name: " << itemName << "\t Uses: " << uses << "\n";
		break;
	default:
		std::cout << "format option " << format << " not available\n";
		break;
	}
	
}