#include "CustomItem.h"
#include <sstream>
#include <iomanip>

CustomItem::CustomItem(std::string size) : IceCreamItem(size) {
	if (size == "small") {
		price = 3.00;
	} else if (size == "medium") {
		price = 5.00;
	} else if (size == "large") {
		price = 6.50;
	}
    else{
        price = 0;
    }
}

CustomItem::~CustomItem() {
}

void CustomItem::addTopping(std::string topping) {

	toppings[topping]++;
	price += 0.40;
}

std::string CustomItem::composeItem() {
	std::stringstream ss;
	ss << "Custom Size: " << size << "\n";
	ss << "Toppings:\n";
	

	if (!toppings.empty()) {
		for (auto it = toppings.begin(); it != toppings.end(); ++it) {
			ss << it->first << ": " << it->second << " oz\n";
		}
	}
	
	ss << "Price: $" << std::fixed << std::setprecision(2) << price << "\n";
	return ss.str();
}

double CustomItem::getPrice() {
	return price;
}

