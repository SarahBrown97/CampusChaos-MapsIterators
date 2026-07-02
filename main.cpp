#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    // Step 1: Messy cafeteria order data (simulated bug)
    string names[] = {"Alex", "Jordan", "Taylor", "Alex", "Morgan", "Jordan"};
    string orders[] = {"Pizza", "Burger", "Salad", "Pasta", "Sushi", "Taco"};

    map<string, string> cafeteriaOrders;

    // Step 2: Store data in a map (later entries overwrite earlier ones)
    for (int i = 0; i < 6; i++) {
        cafeteriaOrders[names[i]] = orders[i];
    }

    // Step 3: Use iterator to display final corrected orders
    cout << "Final Cafeteria Orders:\n";

    for (map<string, string>::iterator it = cafeteriaOrders.begin();
         it != cafeteriaOrders.end(); ++it) {
        cout << it->first << " ordered " << it->second << endl;
    }

    // Step 4: Show number of unique students
    cout << "\nTotal unique orders: " << cafeteriaOrders.size() << endl;

    return 0;
}