#include <iostream>
#include <fstream>
#include <set>
#include <string>
#include <cctype>    //check if character is an uppercase letter and lowercase letter
#include <map>       // allows to search in stored elements
#include <iomanip>   //std::setw. And also is a library that manipulates the output
#include <algorithm>  //std::transform
#include "GroceryProducts.h"

//Function to use the file and read catergory of products; sets of in invertory such as #'s of spinach, tomatoes, etc.
//used std::map to search stored and can retrieve elements that is also sorted
static void inventory (
	std::map<std::string, int>&productEstimate, std::map<std::string,std::string>& sizeCaseLayout) { //sizeCaseLayout term specifing typing like uppercase, lowercase, or mix
	                                                                                                //productEstimate: how much products there 
	//Open to read file
	std::ifstream inputF("catalog.txt");
	std::string wordEachLine;
	
	// ensure the file opens successfully before reading it
	if (!inputF.is_open()) {
		std::cout << "Not able to open catalog" << std::endl;
		return;    // if file can't open it will exit function
	}

	//Read items from the file
	while (std::getline(inputF, wordEachLine)) {
		productEstimate[wordEachLine]++;       //product will be added to the count.
		
	if (sizeCaseLayout.find(wordEachLine) == sizeCaseLayout.end()) {   //if not stored, this stores the orignial letter case for uppercase or lowercase letter
			sizeCaseLayout[wordEachLine] = wordEachLine;    //original letter case stored
		}
	}
	//close file 
	inputF.close();
}
//Function for the grocery list in order to search for the product
static void searchProduct
(const std::map<std::string, int>& productEstimate, const std::map<std::string, std::string>& sizeCaseLayout) {   //Making sure these are the same for searchItem, displayFrequencies, and printHistograms
	std::string searchName;
	
	//user will input the name of the product
	std::cout << "Please enter in this case format." << std::endl;
	std::cout << "Ex: Spinach, Radishes." << std::endl;
	std::cout << "Enter name : " << std::endl;
	std::getline(std::cin, searchName);

	//grocery list loop, search for product in map
	auto it = productEstimate.find(searchName);
	if (it != productEstimate.end()) {

		//When typing, the user will be only to type a certain letter case. transform() involves a range of elements while storing results in another range.
		std::string caseLayout = sizeCaseLayout.at(searchName);
		std::transform(caseLayout.begin(), caseLayout.end(), caseLayout.begin(), ::toupper);
		std::cout << caseLayout << ": " << it->second << std::endl;  //being able to to display the product and quantity
	}
	else {
		std::cout << "Item not found." << std::endl;
	}
}
// Function for all frequencies and display it
static void allFreqDisplayed (
	const std::map<std::string, int>& productEstimate, const std::map<std::string, std::string>& sizeCaseLayout) {
	std::cout << "Occurances of Grocery Products: " << std::endl;

	//debug: practice precaution if no items are found. This can be used in different areas of mapping to test if it functions.
	if (productEstimate.empty()) {
		std::cout << "No items found." << std::endl;
		return;
	}
	//This is a loop that goes throgh each product and quantity that it is paired with its value
	for (const auto& pair : productEstimate) {    
		std::cout << std::setw(15) << std::left << sizeCaseLayout.at(pair.first) << " " << pair.second << std::endl; //kept the same letter cases, left-aligned output with the field width
	}
}
// Function for print a histogram to the console
static void displayHistogram (
	const std:: map<std::string, int>& productEstimate, const std::map<std::string, std::string>& sizeCaseLayout) {
	std::cout << "Histogram of Grocery Products: " << std::endl;

	// Another loop that pairs values, both product and quantity
	for (const auto& pair : productEstimate) {
		std::cout << sizeCaseLayout.at(pair.first) << " ";
		
		// Another loop that keeps going till the element is null
		for (int i = 0; i < pair.second; ++i) {
			std::cout << "*";
		}
		std::cout << std::endl;
	}
}
int main() {
	std::map<std::string, int>productEstimate;             // state the map with its products and quantity
	std::map<std::string, std::string> sizeCaseLayout;      // original letter cases are stored on the map
	inventory(productEstimate, sizeCaseLayout);        // it will count products in the file
	int choice;                                             // User choice

	do {

		// Display menu
		std::cout << "MENU" << std::endl;
		std::cout << "1. Search for an item" << std::endl;
		std::cout << "2. Display all frequencies" << std::endl;
		std::cout << "3. Print histogram to console" << std::endl;
		std::cout << "4. Exit" << std::endl;
		std::cout << "Enter choice (1-4)" << std::endl;
		std::cin >> choice;
		std::cin.ignore();    // clear the newline character from the input buffer.

		// Allows to start different sections of code based on the value. This this case the user have a choice to choose in the switch.
		switch (choice) {      //Noted break is included to halt at a case once chosen so that it prevents it from going on to the next case.
		case 1:
			searchProduct(productEstimate, sizeCaseLayout);
			break;
		case 2:
			allFreqDisplayed(productEstimate, sizeCaseLayout);
			break;
		case 3:
			displayHistogram(productEstimate, sizeCaseLayout);
			break;
		case 4:
			std::cout << "Exiting Program";
			break;
		default:
			std::cout << "Invalid choice. Please try again.";
			break;
		}
	} while (choice != 4);

	return 0;
}