#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

class Ornament {
protected:
    double weight;
    double goldRate;
    const double gstRate;

public:
    Ornament(double w, double rate)
        : weight(w), goldRate(rate), gstRate(3.0) {}

    double metalValue() const {
        return weight * goldRate;
    }

    double getWeight() const {
        return weight;
    }

    virtual double makingCharge() const = 0;

    virtual double wastageCharge() const = 0;

    double gstAmount() const {
        return (metalValue() + makingCharge()
                + wastageCharge()) * gstRate / 100;
    }

    virtual double price() const = 0;

    virtual string getName() const = 0;

    virtual ~Ornament() {}
};

// Chain Class
class ChainOrnament : public Ornament {
public:
    ChainOrnament(double w, double rate)
        : Ornament(w, rate) {}

    double makingCharge() const override {
        return metalValue() * 12 / 100;
    }

    double wastageCharge() const override {
        return metalValue() * 2 / 100;
    }

    double price() const override {
        return metalValue() + makingCharge()
               + wastageCharge() + gstAmount();
    }

    string getName() const override {
        return "Chain";
    }
};

// Ring Class
class RingOrnament : public Ornament {
public:
    RingOrnament(double w, double rate)
        : Ornament(w, rate) {}

    double makingCharge() const override {
        return metalValue() * 10 / 100;
    }

    double wastageCharge() const override {
        return metalValue() * 1.5 / 100;
    }

    double price() const override {
        return metalValue() + makingCharge()
               + wastageCharge() + gstAmount();
    }

    string getName() const override {
        return "Ring";
    }
};

// Bangle Class
class BangleOrnament : public Ornament {
public:
    BangleOrnament(double w, double rate)
        : Ornament(w, rate) {}

    double makingCharge() const override {
        return metalValue() * 15 / 100;
    }

    double wastageCharge() const override {
        return metalValue() * 3 / 100;
    }

    double price() const override {
        return metalValue() + makingCharge()
               + wastageCharge() + gstAmount();
    }

    string getName() const override {
        return "Bangle";
    }
};

int main() {
    const int SIZE = 4;

    Ornament* items[SIZE];

    double goldRate, weight;
    int choice;

    cout << "====================================\n";
    cout << "       JEWELLERY SHOP BILLING\n";
    cout << "====================================\n";

    cout << "Enter today's gold rate per gram: ";
    cin >> goldRate;

    // Taking ornament details
    for (int i = 0; i < SIZE; i++) {

        cout << "\nSelect Ornament " << i + 1 << endl;
        cout << "1. Chain\n";
        cout << "2. Ring\n";
        cout << "3. Bangle\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice < 1 || choice > 3) {
            cout << "Invalid choice! Try again.\n";
            i--;
            continue;
        }

        cout << "Enter weight in grams: ";
        cin >> weight;

        if (choice == 1) {
            items[i] = new ChainOrnament(weight, goldRate);
        }
        else if (choice == 2) {
            items[i] = new RingOrnament(weight, goldRate);
        }
        else {
            items[i] = new BangleOrnament(weight, goldRate);
        }
    }

    double grandTotal = 0;

    // Generating Invoice
    cout << "\n\n";
    cout << "============================================================\n";
    cout << "                  JEWELLERY SHOP INVOICE\n";
    cout << "============================================================\n";

    cout << left << setw(12) << "Ornament"
         << right << setw(8) << "Weight"
         << setw(12) << "Gold Value"
         << setw(10) << "Making"
         << setw(10) << "Wastage"
         << setw(9) << "GST"
         << setw(12) << "Total" << endl;

    cout << "------------------------------------------------------------\n";

    cout << fixed << setprecision(2);

    for (int i = 0; i < SIZE; i++) {

        cout << left << setw(12) << items[i]->getName()
             << right << setw(8) << items[i]->getWeight()
             << setw(12) << items[i]->metalValue()
             << setw(10) << items[i]->makingCharge()
             << setw(10) << items[i]->wastageCharge()
             << setw(9) << items[i]->gstAmount()
             << setw(12) << items[i]->price()
             << endl;

        grandTotal += items[i]->price();
    }

    cout << "------------------------------------------------------------\n";

    cout << "Grand Total: Rs. "
         << grandTotal << endl;

    cout << "============================================================\n";

    // Customer Rating System
    int rating;
    string feedback;

    cout << "\n====================================\n";
    cout << "       CUSTOMER FEEDBACK\n";
    cout << "====================================\n";

    cout << "Rate our service (1-5 stars): ";
    cin >> rating;

    while (rating < 1 || rating > 5) {
        cout << "Please enter rating between 1 and 5: ";
        cin >> rating;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter your feedback: ";
    getline(cin, feedback);

    cout << "\n====================================\n";
    cout << "       CUSTOMER RATING RECEIPT\n";
    cout << "====================================\n";

    cout << "Your Rating: ";

    for (int i = 1; i <= rating; i++) {
        cout << "* ";
    }

    cout << "(" << rating << "/5)" << endl;

    if (rating == 5) {
        cout << "Excellent! We are glad you loved our service.\n";
    }
    else if (rating == 4) {
        cout << "Great! Thank you for your support.\n";
    }
    else if (rating == 3) {
        cout << "Good! We will try to improve.\n";
    }
    else {
        cout << "Sorry for the inconvenience. We will improve.\n";
    }

    cout << "Feedback: " << feedback << endl;

    cout << "====================================\n";
    cout << "       THANK YOU! VISIT AGAIN\n";
    cout << "====================================\n";

    // Deallocating memory
    for (int i = 0; i < SIZE; i++) {
        delete items[i];
    }

    return 0;
}