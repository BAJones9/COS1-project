#include "Items.h"
#include <iostream>
//constructor
Items::Items(const std::string _itemName, const std::string _description, const int _uses) :
	itemName(_itemName), description(_description), uses(_uses)
{}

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