class Car:
    def __init__(self, brand, cc):
        self.__brand = brand    # - private: only inside Car
        self._engine_cc = cc    # # protected: Car + child classes

    def start_engine(self):     # + public: anyone can call
        print(f"{self.__brand} engine started")

    def get_brand(self):        # + public getter for private __brand
        return self.__brand


class SportsCar(Car):           # Child class of Car
    def show_specs(self):
        # Can use protected (_engine_cc) and public (get_brand),
        # but CANNOT use self.__brand directly.
        print(f"SportsCar -> Brand: {self.get_brand()}, CC: {self._engine_cc}")


class Bike:                     # Separate (unrelated) class
    def __init__(self, brand):
        self.__brand = brand

    def race_with(self, car):
        # Bike CAN call Car's public methods on a car object
        print(f"{self.__brand} bike racing {car.get_brand()}!")
        car.start_engine()
        # Bike CANNOT access car.__brand (private)
        # Bike should NOT access car._engine_cc (protected)


# --- Outside usage ---
car = Car("Tata", 1199)
car.start_engine()              # OK (public)
print(car.get_brand())          # OK (public)
# print(car.__brand)            # ERROR (private)

sports_car = SportsCar("Porsche", 2981)
sports_car.start_engine()       # OK (inherited public)
sports_car.show_specs()         # OK (uses protected _engine_cc)

bike = Bike("Yamaha")
bike.race_with(car)             # OK (uses Car's public methods)
