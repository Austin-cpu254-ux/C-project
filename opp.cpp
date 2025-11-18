#include <iostream>
using namespace std;

// Global Variable
string companyName = "G9 Motors";

//Class Vehicle
class Vehicle {
protected:
    string brand;
    string model;

public:
    static int count;

    Vehicle(string b, string m) {
        brand = b;
        model = m;
        count++;
    }

    virtual void displayInfo() {
        cout << "Brand: " << brand << ", Model: " << model << endl;
    }

    void updateModel() {
        string newModel; // local variable
        cout << "Enter new model: ";
        cin >> newModel;
        model = newModel;
    }

    virtual string toString() {
        return brand + " " + model;
    }
};

int Vehicle::count = 0;

// Derived Class Car
class Car : public Vehicle {
private:
    int seats;

public:
    Car(string b, string m, int s) : Vehicle(b, m) {

        if (s < 0) {
            cout << "Invalid number of seats! Setting seats to 0.\n";
            seats = 0;
        } else {
            seats = s;
        }
    }

    void displayInfo() override {
        cout << "[CAR] Brand: " << brand
             << ", Model: " << model
             << ", Seats: " << seats << endl;
    }

    string toString() override {
        return "Car " + brand + " " + model + " " + to_string(seats);
    }
};

// Derived Class Motorbike
class Motorbike : public Vehicle {
private:
    int engineCapacity;

public:
    Motorbike(string b, string m, int e) : Vehicle(b, m) {

        if (e < 0) {
            cout << "Invalid engine capacity! Setting capacity to 0.\n";
            engineCapacity = 0;
        } else {
            engineCapacity = e;
        }
    }

    void displayInfo() override {
        cout << "[MOTORBIKE] Brand: " << brand
             << ", Model: " << model
             << ", Engine: " << engineCapacity << "cc" << endl;
    }

    string toString() override {
        return "Motorbike " + brand + " " + model + " " + to_string(engineCapacity);
    }
};

// MAIN PROGRAM
int main() {
    cout << "Company: " << companyName << endl;

    // Store vehicle objects
    Vehicle* vehicles[4];

    vehicles[0] = new Car("Toyota", "Corolla", 5);
    vehicles[1] = new Car("Honda", "Civic", -2); // tests seat error
    vehicles[2] = new Motorbike("Yamaha", "R1", 1000);
    vehicles[3] = new Motorbike("Suzuki", "GSX", -500); // tests engine error

   
    // Polymorphism Loop
    cout << "\n VEHICLE DETAILS\n";
    for (int i = 0; i < 4; i++) {
        vehicles[i]->displayInfo();
    }

    cout << "\nTotal Vehicles Created: " << Vehicle::count << endl;

       // Simulated File Handling Output
   
    cout << "\n FILE OUTPUT\n";
    for (int i = 0; i < 4; i++) {
        cout << vehicles[i]->toString() << endl;
    }


    for (int i = 0; i < 4; i++) {
        delete vehicles[i];
    }

    return 0;
}
