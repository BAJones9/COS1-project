#pragma once
#include <string>


class Items
{
public:
	//constructor
	Items(const std::string _itemName, const std::string _description, const int _uses);	

	//getters
	std::string ItemName() const;
	std::string Description() const;
	int Uses() const;


	//setters
	void SetItemName(const std::string& _itemName);
	void SetDescription(const std::string& _description);
	void SetUses(const int& _uses);

	//methods
	void PrintInfo(const int& format) const;
	



private:
	std::string itemName;
	std::string description;
	int uses;

};

