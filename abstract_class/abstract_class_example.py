from abc import ABC, abstractmethod


class Shape(ABC):
    @abstractmethod
    def area(self):
        pass


class Circle(Shape):
    def __init__(self, r):
        self.r = r

    def area(self):
        # defined in child
        return 3.14159 * self.r ** 2


# Shape() -> TypeError
print(Circle(2).area())
