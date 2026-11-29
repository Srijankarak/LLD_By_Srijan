#include <bits/stdc++.h>
using namespace std;

class Car {
private:
    string brand; // - private: only inside Car

protected:
    int engine_cc; // # protected: Car + child classes

public:
    Car(const string& brand, int cc) : brand(brand), engine_cc(cc) {}

    void start_engine() const { // + public: anyone can call
        cout << brand << " engine started\n";
    }

    string get_brand() const { // + public getter for private brand
        return brand;
    }
};

class SportsCar : public Car { // Child class of Car
public:
    SportsCar(const string& brand, int cc) : Car(brand, cc) {}

    void show_specs() const {
        // Can use protected (engine_cc) and public (get_brand),
        // but CANNOT use brand directly (compile error).
        cout << "SportsCar -> Brand: " << get_brand()
             << ", CC: " << engine_cc << "\n";
    }
};

class Bike { // Separate (unrelated) class
private:
    string brand;

public:
    Bike(const string& brand) : brand(brand) {}

    void race_with(const Car& car) const {
        // Bike CAN call Car's public methods on a car object
        cout << brand << " bike racing " << car.get_brand() << "!\n";
        car.start_engine();
        // Bike CANNOT access car.brand (private -> compile error)
        // Bike CANNOT access car.engine_cc (protected -> compile error)
    }
};

int main() {
    // --- Outside usage ---
    Car car("Tata", 1199);
    car.start_engine();                 // OK (public)
    cout << car.get_brand() << "\n";    // OK (public)
    // cout << car.brand << "\n";       // COMPILE ERROR (private)
    // cout << car.engine_cc << "\n";   // COMPILE ERROR (protected)

    SportsCar sports_car("Porsche", 2981);
    sports_car.start_engine();          // OK (inherited public)
    sports_car.show_specs();            // OK (uses protected engine_cc)

    Bike bike("Yamaha");
    bike.race_with(car);                // OK (uses Car's public methods)

    return 0;
}
