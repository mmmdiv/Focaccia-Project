/**
 * focaccia.cpp
  * Project UID: d435ced1b1ee1e06372665b53322301c67d2d4a0
 *
 * Kwadwo Dankwa
 * kdankwa
 *
 * EECS 183: Project 1
 * Winter 2025
 * 
 * Focaccia Bread Shopping List Calculator
 *
 */

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

/**
 * Returns the singular or plural form of a word, based on number
 *
 * Requires: singular is the singular form of the word.
 *           plural is the plural form of the word.
 *           number determines how many things there are; must be >= 0.
 * Modifies: Nothing.
 * Effects:  Returns return the singular form of the word if number == 1.
 *           Otherwise, returns the plural form.
 * Examples:
 *           // prints "bag"
 *           cout << pluralize("bag", "bags", 1);
 *
 *           // prints "pounds"
 *           string temp = pluralize("pound", "pounds", 3);
 *           cout << temp;
 */
string pluralize(string singular, string plural, int number);

int main() {
    // Header message
     //Welcome to Focaccia Bread Cost Calculator
    //input number of people to be served
    int people;
    cout << " How many people do you need to serve? ";
    cin >> people;
    cout << endl << endl;

    // Cosntants
    const double FLOUR_CUPS_PER_LOAF = 5.0;
    const double FLOUR_CUPS_PER_BAG = 20.0;
    const double FLOUR_COST_PER_BAG = 2.69;
    const double YEAST_TSP_PER_LOAF = 1.75;
    
    const double SALT_TSP_PER_LOAF = 1.875;
    const double OIL_TBSP_PER_LOAF = 2.0;
    const double YEAST_TSP_PER_PACKAGE = 2.25;
    const double SALT_TSP_PER_CANISTER = 5.975;
    const double OIL_ML_PER_BOTTLE = 500.0;

    const double TBSP_TO_ML = 14.8;
    const double YEAST_COST_PER_PACKAGE = 0.40;
    const double SALT_COST_PER_CANISTER = 0.49;
    const double OIL_COST_PER_BOTTLE = 6.39;
    
    // Number of loaves
    int loaves = ceil(people / 4.0);
    
    // Ingredient totals
        double totalFlourCups = loaves * FLOUR_CUPS_PER_LOAF;
        double totalYeastTsp = loaves * YEAST_TSP_PER_LOAF;
        double totalSaltTsp = loaves * SALT_TSP_PER_LOAF;
        double totalOilTbsp = loaves * OIL_TBSP_PER_LOAF;

        // quantities to buy
        int flourBags = ceil(totalFlourCups / FLOUR_CUPS_PER_BAG);
        int yeastPackages = ceil(totalYeastTsp / YEAST_TSP_PER_PACKAGE);
    int saltCanisters = ceil(totalSaltTsp / SALT_TSP_PER_CANISTER);
        int oilBottles = ceil((totalOilTbsp * TBSP_TO_ML) / OIL_ML_PER_BOTTLE);

        // costs
        double flourCost = flourBags * FLOUR_COST_PER_BAG;
        double yeastCost = yeastPackages * YEAST_COST_PER_PACKAGE;
        double saltCost = saltCanisters * SALT_COST_PER_CANISTER;
        double oilCost = oilBottles * OIL_COST_PER_BOTTLE;
        double totalCost = flourCost + yeastCost + saltCost + oilCost;

    
    // Output the Shopping List for Focaccia Bread
    cout << "You need to make: " << loaves << " " << pluralize("loaf", "loaves", loaves) << " of focaccia" << endl << endl;
    
    
    cout << "Shopping List for Focaccia Bread" << endl;
    cout << "--------------------------------" << endl;
    cout << flourBags << " " << pluralize("bag", "bags", flourBags) << " of flour" << endl;
    cout << yeastPackages << " " << pluralize("package", "packages", yeastPackages) << " of yeast" << endl;
    cout << saltCanisters << " " << pluralize("canister", "canisters", saltCanisters) << " of salt" << endl;
    cout << oilBottles << " " << pluralize("bottle", "bottles", oilBottles) << " of olive oil" << endl << endl;
    
    cout << "Total expected cost of ingredients: $" << totalCost << endl << endl;
    
    cout << "Have a great party!" << endl;
    
    // Footer
    // Thank you for using Focaccia Bread Shopping List Calculator.

    return 0;
}

// ----------------------------------------------
// *** DO NOT CHANGE ANYTHING BELOW THIS LINE ***

string pluralize(string singular, string plural, int number) {
    if (number == 1) {
        return singular;
    }
    return plural;
}
