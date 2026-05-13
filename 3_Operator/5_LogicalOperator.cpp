#include <iostream>

using namespace std;

int main() {
    // For && check
    bool hasValidPaymentMethod = true; // User has a valid payment method
    bool hasShippingAddress = true;     // User has a shipping address

    //For || check
    bool isLoyaltyMember = false;       // User is not a loyalty member
    bool hasCouponCode = true;          // User has a coupon code

    //For ! check
    bool isLoggedIn = true;            // User is not logged in

    // Check if the user can proceed to checkout
    if (hasValidPaymentMethod && hasShippingAddress) {
        cout << "Proceed to checkout." << endl;
    } else {
        cout << "Please provide a valid payment method and shipping address." << endl;
    }

    
        // Check for discounts
        if (isLoyaltyMember || hasCouponCode) {
            cout << "You are eligible for a discount!" << endl;
        } else {
            cout << "No discounts available." << endl;
        }
    

    // Check if the user is logged in
    if (!isLoggedIn) {
        cout << "Please log in to continue." << endl;
    } else {
        cout << "Welcome back!" << endl;
    }

    return 0;
}

// In the && (logical AND) operator:

// All conditions must be true for the entire expression to evaluate to true.
// If any condition is false, the entire expression becomes false.

// In the || (logical OR) operator:

// The expression evaluates to true if at least one condition is true.
// The expression evaluates to false only if all conditions are false.

// The ! (logical NOT) operator inverts the value of a condition:

// If the condition is true, ! makes it false.
// If the condition is false, ! makes it true.]

/*

A short circuit in logical operators occurs when the evaluation of an expression stops as soon as the result is determined. It applies to the && (AND) and || (OR) operators:

1. && (AND): Stops if the first operand is false, as the entire expression will always be false.

Example:

if (a > 10 && b < 5) { }
If a > 10 is false, b < 5 won't be checked.

2. || (OR): Stops if the first operand is true, as the entire expression will always be true.

Example:

if (a > 10 || b < 5) {  }
If a > 10 is true, b < 5 won't be checked.

This improves efficiency by avoiding unnecessary evaluations.
*/
