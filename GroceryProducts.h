#pragma once

#ifndef GROCERYPRODUCTS_H
#define GROCERYPRODUCTS_H
#include <string> 
#include <iostream>

class inventory {
	// private member variables that include name and quantity
private:
	std::string name;        //Grocery product
	int quantity;            //Number of groccery product

	// create a construtor that takes in a name and quantity that has a getter.
public:
	inventory(const std::string& name, int quantity) : name(name), quantity(quantity) {}

	// Getter Item
	std::string getName() const {
		return name;
	}
	// Getter Quantity
	int getQuantity() const {
		return quantity;
	}
		// Now want to compare two items with an overload less than operator
	bool operator<(const inventory& other) const {
		return name < other.name;
	}
};
#endif