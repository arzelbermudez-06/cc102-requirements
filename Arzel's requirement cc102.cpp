#include <iostream>

using namespace std;

int main()
{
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
        cout << "Emerald Valley Terrace Home" << endl;
        cout << "Price    : $1,450 annually" << endl;
        cout << "Location : Zurich, Switzerland" << endl;
        cout << "Bedrooms : 4" << endl;
        cout << "Bathrooms: 3" << endl;

        cout << endl;

        string client_choice;
        cout << "Do you want to rent this property?: " ;
        cin >> client_choice;
        cout << endl;

        if (client_choice == "Yes") {
            cout << "Alright then, This property is now yours, Thankyou for Renting!!" << endl;
        } else {
            cout << "Alright then, We understand your choice, Thankyou" << endl;
        }

    } else {
        cout << "These are the available for sale properties:" << endl << endl;
        cout << "Modern Luxury Villa" << endl;
        cout << "Price    : $850,000" << endl;
        cout << "Location : Los Angeles, USA" << endl;
        cout << "Bedrooms : 5" << endl;
        cout << "Bathrooms: 4" << endl;

        cout << endl;

        string client_choice;
        cout << "Do you want to buy this property?: " ;
        cin >> client_choice;
        cout << endl;

        if (client_choice == "Yes") {
            cout << "Alright then, This property is now yours, Thankyou for Buying!!" << endl;
        } else {
            cout << "Alright then, We understand your choice, Thankyou" << endl;
        }
    }

    return 0;
}
