/*
PROGRAM DESCRIPTION:
After prompting the user for details about their shopping needs, this program computes the total cost and item cost (e.g. cost per banana, for a person buying bananas).

NOTE TO STUDENTS:
The program is not yet finished! You will need to write the remainder of the program (find the "TODO" comments below and fill in your own code).

ABOUT:
This exercise in using operators and control structures was created by Scott Feister, February 2024 (updated Feb 2025) for Moorpark CS M125. Updated on September 22, 2024 for fruits-only and fixed-quantities to help avoid confusion.
*/

#include <iostream>
using namespace std;

int main() {
  // COST FOR FRUIT WHEN BOUGHT INDIVIDUALLY
  const int price_banana = 40; // cents for a single banana, if bought alone
  const int price_apple = 80; // cents for a single apple, if bought alone
  const int price_watermelon = 300; // cents for a single watermelon
  // By design, no multi-watermelon option exists (you don't buy crates of watermelons at a grocery store, am I right?)

  // COST FOR FRUIT WHEN BOUGHT IN PACKAGING
  const double price_bunch_bananas = 2.0; // dollars for a bunch of seven bananas
const double price_bag_apples = 3.0; // dollars for a bag of eight apples

  // DECLARE OR INITIALIZE OTHER VARIABLES FOR FUTURE USAGE
  string product_type; // product name (e.g. 'banana', 'watermelon', or 'apple')
  string unit_type; // unit name (e.g. 'single', 'bag', or 'bunch')
  int quantity; // number of units of produce which will be purchased
  double total_cost = 0.0; // this variable will hold the cost of your total purchase
  double item_cost = 0.0; // this variable will hold the averaged cost per item (e.g. the cost of a single banana)
  string accept_sale; // whether the user accepted the sale offer

  // PROMPT USER TO INPUT DESIRED TYPE AND QUANTITY OF PRODUCT
  cout << "Enter name of product as a string (e.g. 'apple', 'banana', "
          "'watermelon'): ";
  cin >> product_type;
  cout << "Enter the unit of product, as a string (e.g. 'bunch', 'bag', 'single'): ";
  cin >> unit_type;
  cout << "Enter the number of units, as a positive integer: ";
  cin >> quantity;

  // OFFER USER AN OPTIONAL DISCOUNT
  cout << "Congratulations! You've been selected for a special promotion! Would you like to add one more unit to your cart and receive a 10% discount overall (y/n)?";
  cin >> accept_sale;

  // DO NOT EDIT ABOVE THIS LINE!

  // TODO: Finish this program to compute total price, and price per item!
  // TODO: Edit freely and significantly expand all code below
  // The code below is yours to delete, rewrite how you please!

  // TODO: INPUT VALIDATION
  // Print error statements if any of the inputs or combinations of inputs are invalid!

  // Quantity validation:
  if (quantity <= 0) 
    {
      cout << "Invalid quantity entered! Quantity must be greater than zero. Aborting." << endl; // (this is an example of how I'd like you to print error messages for this lab)
      return 1; // abort
    } 
  if (!(product_type == "banana" || product_type == "apple" || product_type == "watermelon"))
    { 
      cout << "Error: Invalid Product Type. Please choose banana, apple, or watermelon. " << endl;
      return 1;
    }
// Different Products unit type validation
    // Banana
  if (product_type == "banana" && !(unit_type == "single" || unit_type == "bunch"))
    {
      cout << "Error: For bananas unit type must be single or bunch. " << endl; 
      return 1;
    }
    // Apple
  if (product_type == "apple" && !(unit_type == "single" || unit_type == "bag"))
    {
      cout << "Error: For apples unit type must be single or bag " << endl; 
      return 1;
    }
    // Watermelon
  if (product_type == "watermelon" && unit_type!= "single")
    {
      cout << "Error: Watermelons can only be bought as single units.  " << endl; 
      return 1;
    }

  //...

  // TODO: COMPUTE THE COST OF THIS PURCHASE

 // banana price compute 
 if (product_type == "banana" && unit_type == "single")
  {
    total_cost = quantity * (price_banana / 100.0);
    item_cost = price_banana / 100.0;
  } else if (product_type == "banana" && unit_type == "bunch") 
  {
    total_cost = quantity * price_bunch_bananas;
    item_cost = price_bunch_bananas / 7.0; // bunch = 7 bananas
  // apple price compute
  } else if (product_type == "apple" && unit_type == "single") 
  {
    total_cost = quantity * (price_apple / 100.0);
    item_cost = price_apple / 100.0;
  } else if (product_type == "apple" && unit_type == "bag") 
  {
    total_cost = quantity * price_bag_apples;
    item_cost = price_bag_apples / 8.0; // bag = 8 apples
  // watermelon price compute, only one unit type which is single
  } else if (product_type == "watermelon" && unit_type == "single") 
  {
    total_cost = quantity * (price_watermelon / 100.0);
    item_cost = price_watermelon / 100.0;
  }
  // TODO: APPLY THE OPTIONAL DISCOUNT TO FINAL TOTAL COST
  if (accept_sale == "y" || accept_sale == "Y") 
  {
  // Add cost of one more unit before discount
    if (product_type == "banana" && unit_type == "single") total_cost += (price_banana / 100.0);
      else if (product_type == "banana" && unit_type == "bunch") total_cost += price_bunch_bananas;
      else if (product_type == "apple" && unit_type == "single") total_cost += (price_apple / 100.0);
      else if (product_type == "apple" && unit_type == "bag") total_cost += price_bag_apples;
      else if (product_type == "watermelon" && unit_type == "single") total_cost += (price_watermelon / 100.0);
        total_cost *= 0.9;
        quantity += 1;
  } 
  else if (accept_sale == "n" || accept_sale == "N") 
  {
    // no discount
  } 
  else 
  {
    cout << " Invalid response for sale offer. Discount not applied." << endl;
  }   
  // DO NOT EDIT BELOW THIS LINE!

  // TELL USER THEIR FINAL TOTAL COST, AND COST PER FRUIT ITEM
  cout << "Your total cost will be : $" << total_cost << endl;
  cout << "Your cost per " << product_type << " will be : $" << item_cost
       << endl;

  return 0;
}
