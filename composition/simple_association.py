class House:
    def __init__(self, address):
        self.address = address

    def get_address(self):
        return self.address


class Arjun:
    def __init__(self, house):
        self.ghar = house

    def show_home_address(self):
        print("At", self.ghar.get_address())


home = House("12 MG Road")
arjun = Arjun(home)
arjun.show_home_address()
