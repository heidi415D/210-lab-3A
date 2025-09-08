// COMSC-210 | Lab 3A | Heidi Pico
// IDE: VS CODE

#include <iostream>
#include <string>
using namespace std;

const int MAX_RESTAURANTS = 4;

struct Restaurant {
    string name;
    string address;
    string cuisineType;
    int rating; 
    double avgPrice;// Rating out of 5
};

// Function prototypes
Restaurant createRestaurant();
void displayRestaurant(const Restaurant& r);

// make a restaurant from user input
Restaurant createRestaurant() {
    Restaurant temp;
    cout << "Enter restaurant name: ";
    getline(cin, temp.name);
    
    cout << "Enter restaurant address: ";
    getline(cin, temp.address);

    cout << "Enter cuisine type: ";
    getline(cin, temp.cuisineType);

    cout << "Enter rating (1-5): ";
    cin >> temp.rating;
    while (temp.rating < 1 || temp.rating > 5) {
        cout << "Invalid rating. Please enter a rating between 1 and 5: ";
        cin >> temp.rating;
    }

    cout << "Enter average price per meal: ";
    cin >> temp.avgPrice;
    while (temp.avgPrice < 0) {
        cout << "Invalid price. Please enter a non-negative value: ";
        cin >> temp.avgPrice;
    }
    cin.ignore(); // Clear newline character from input buffer
    return temp;
}

// show restaurant info
void displayRestaurant(const Restaurant& r) {
    cout << "\nRestaurant Name: " << r.name << endl;
    cout << "Address: " << r.address << endl;
    cout << "Cuisine Type: " << r.cuisineType << endl;
    cout << "Rating: " << r.rating << "/5" << endl;
    cout << "Average Price per Meal: $" << r.avgPrice << endl;
}

int main() {
    Restaurant restaurants[MAX_RESTAURANTS];
    int count = 0;
    char choice;

    do {
        if (count < MAX_RESTAURANTS) {
            cout << "\n--- Add a New Restaurant ---\n";
            restaurants[count] = createRestaurant();
            count++;
        } else {
            cout << "Restaurant list is full.\n";
        }

        cout << "Do you want to add another restaurant? (y/n): ";
        cin >> choice;
        cin.ignore(); // Clear newline character from input buffer
    } while ((choice == 'y' || choice == 'Y') && count < MAX_RESTAURANTS);

    cout << "\n--- Restaurant List ---\n";
    for (int i = 0; i < count; i++) {
        displayRestaurant(restaurants[i]);
    }

    return 0;
}