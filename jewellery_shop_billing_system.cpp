#include <iostream>
#include <iomanip>
#include <string>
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

    for (int i = 0; i < SIZE; i++) {
        cout << "\nSelect Ornament " << i + 1 << endl;
        cout << "1. Chain\n";
        cout << "2. Ring\n";
        cout << "3. Bangle\n";

        cout << "Enter your choice: ";
        cin >> choice;

        cout << "Enter weight in grams: ";
        cin >> weight;

        if (choice == 1) {
            items[i] = new ChainOrnament(weight, goldRate);
        }
        else if (choice == 2) {
            items[i] = new RingOrnament(weight, goldRate);
        }
        else if (choice == 3) {
            items[i] = new BangleOrnament(weight, goldRate);
        }
        else {
            cout << "Invalid choice! Try again.\n";
            i--;
            continue;
        }
    }

    double grandTotal = 0;

    cout << "\n\n";
    cout << "============================================================\n";
    cout << "                  JEWELLERY SHOP INVOICE\n";
    cout << "============================================================\n";

    cout << left << setw(12) << "Ornament"
         << right << setw(9) << "Weight"
         << setw(12) << "Gold Value"
         << setw(10) << "Making"
         << setw(10) << "Wastage"
         << setw(9) << "GST"
         << setw(12) << "Total" << endl;

    cout << "------------------------------------------------------------\n";

    for (int i = 0; i < SIZE; i++) {
        cout << left << setw(12) << items[i]->getName()
             << right << setw(9) << fixed << setprecision(2)
             << items[i]->price() * 0 + 0;

        cout << setw(12) << items[i]->price()
             << setw(10) << items[i]->makingCharge()
             << setw(10) << items[i]->wastageCharge()
             << setw(9) << items[i]->gstAmount()
             << setw(12) << items[i]->price() << endl;

        grandTotal += items[i]->price();
    }

    cout << "------------------------------------------------------------\n";
    cout << "Grand Total: Rs. " << fixed
         << setprecision(2) << grandTotal << endl;

    cout << "============================================================\n";

    for (int i = 0; i < SIZE; i++) {
        delete items[i];
    }

    return 0;
}