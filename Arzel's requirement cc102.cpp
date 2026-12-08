#include <iostream>

using namespace std;

int main()
{
    cout << "                                                  Property Listing System" << endl;
    cout << "HELLO, GOOD DAY MA'AM/SIR" << endl;
    cout << "WELCOME TO RENTING AND SELLING PROPERTY" << endl;

    cout << endl;

    cout << "What is your intention? Buy property or Rent?";

    cout << endl;

    string answer;

    do {
        cout << "Type Buy or Rent to proceed:";
        cin >> answer;
    }

    while ( answer != "Rent" && answer != "Buy" );
    cout << endl;
    cout << "Okay let's proceed";
    cout << endl << endl;

    if (answer == "Rent") {
        cout << "These are the available properties for renting:" << endl << endl;
        cout << "[1] Emerald Valley Terrace Home" << endl;
        cout << "    Price    : $1,450 annually" << endl;
        cout << "    Location : Zurich, Switzerland" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[2] Mapplewood Garden House" << endl;
        cout << "    Price    : $1,600 annually" << endl;
        cout << "    Location : Vienna, Austria" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[3] Silver Creek Villa" << endl;
        cout << "    Price    : $1,380 annually" << endl;
        cout << "    Location : Bordeoux, France" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[4] Hillcrest Modern Home" << endl;
        cout << "    Price    : $1,560 annually" << endl;
        cout << "    Location : Florence, Italy" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[5] Sakura Lane Residence" << endl;
        cout << "    Price    : $1,720 annually" << endl;
        cout << "    Location : Copenhogen, Denmark" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;

        cout << endl;

        string client_choice;
        cout << "Which one do you want to rent? (1-5): " ;
        cin >> client_choice;
        cout << endl;

        if (client_choice == "1") {
            cout << "Alright then, Emerald Valley Terrace Home is now yours." << endl;
            cout << "Emerald Valley Terrace Home is now not available for renting!!" << endl;
            cout << "Thankyou for Renting" << endl;
        } else if (client_choice == "2") {
            cout << "Alright then, Mapplewood Garden House is now yours." << endl;
            cout << "Mapplewood Garden House is now not available for renting!!" << endl;
            cout << "Thankyou for Renting" << endl;
        } else if (client_choice == "3") {
            cout << "Alright then, Silver Creek Villa is now yours." << endl;
            cout << "Silver Creek Villa is now not available for renting!!" << endl;
            cout << "Thankyou for Renting" << endl;
        } else if (client_choice == "4") {
            cout << "Alright then, Hillcrest Modern Home is now yours." << endl;
            cout << "Hillcrest Modern Home is now not available for renting!!" << endl;
            cout << "Thankyou for Renting" << endl;
        } else {
            cout << "Alright then, Sakura Lane Residence is now yours." << endl;
            cout << "Sakura Lane Residence is now not available for renting!!" << endl;
            cout << "Thankyou for Renting" << endl;
        }

    } else {
        cout << "These are the available for sale properties:" << endl << endl;
        cout << "[1] Modern Luxury Villa" << endl;
        cout << "    Price    : $850,000" << endl;
        cout << "    Location : Los Angeles, USA" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[2] Cozy Family House" << endl;
        cout << "    Price    : $320,000	" << endl;
        cout << "    Location : Texas, USA" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[3] Beachfront Mansion" << endl;
        cout << "    Price    : $1,500,000" << endl;
        cout << "    Location : Miami, USA" << endl;
        cout << "    Bedrooms : 5" << endl;
        cout << "    Bathrooms: 3" << endl;
        cout << endl;
        cout << "[4] Contemporary Apartment" << endl;
        cout << "    Price    : $275,000" << endl;
        cout << "    Location : Toronto, Canada" << endl;
        cout << "    Bedrooms : 4" << endl;
        cout << "    Bathrooms: 5" << endl;
        cout << endl;
        cout << "[5] Elegant Townhouse" << endl;
        cout << "    Price    : $490,000" << endl;
        cout << "    Location : Vancouver, Canada" << endl;
        cout << "    Bedrooms : 6" << endl;
        cout << "    Bathrooms: 5" << endl;

        cout << endl;

        string client_choice;
        cout << "Which one do you want to buy? (1-5): " ;
        cin >> client_choice;
        cout << endl;

        if (client_choice == "1") {
            cout << "Alright then, Modern Luxury Villa is now yours." << endl;
            cout << "Modern Luxury Villa is now not for sale!!" << endl;
            cout << "Thankyou for Buying" << endl;
        } else if (client_choice == "2") {
            cout << "Alright then, Cozy Family House is now yours." << endl;
            cout << "Cozy Family House is now not for sale!!" << endl;
            cout << "Thankyou for Buying" << endl;
        } else if (client_choice == "3") {
            cout << "Alright then, Beachfront Mansion is now yours." << endl;
            cout << "Beachfront Mansion is now not for sale!!" << endl;
            cout << "Thankyou for Buying" << endl;
        } else if (client_choice == "4") {
            cout << "Alright then, Contemporary Apartment is now yours." << endl;
            cout << "Contemporary Apartment is now not for sale!!" << endl;
            cout << "Thankyou for Buying" << endl;
        } else {
            cout << "Alright then, Elegant Townhouse is now yours." << endl;
            cout << "Elegant Townhouse is now not for sale!!" << endl;
            cout << "Thankyou for Buying" << endl;
        }
    }

    return 0;
}
