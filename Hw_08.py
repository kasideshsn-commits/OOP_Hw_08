import math
class Shape:

    def __init__(self,name):
        self._name = name

    def area(self):
        pass 

    def printinfo(self):
        print(f"shape is name {self._name}")

class Circle(Shape):

    def __init__(self, name,radius):
        super().__init__(name)
        self._radius = radius

    def area(self):
        return math.pi * self._radius **2
    
class Cylinder(Circle):
    def __init__(self, name, radius,length):
        super().__init__(name, radius)
        self._length = length

    def area(self):
        return 2 * math.pi * self._radius * (self._radius+self._lenght)

    def volum(self):
        return math.pi * self._radius * self._radius * self._length

class Rectangle(Shape):
    def __init__(self, name,width,height):
        super().__init__(name)
        self._width = width
        self._height = height
    def area(self):
        return self._width * self._height
    
class Polygon(Rectangle):

    def __init__(self, name, width, height,n):
        super().__init__(name, width, height)
        self._n = n 

    def volume(self):
        return self.area() * self._n
    

c = Circle("Circle", 5)
r = Rectangle("Rectangle", 4, 6)
cy = Cylinder("Cylinder", 3, 10)
p = Polygon("Polygon", 4, 5, 6)

c.printinfo()
print("Area:", c.area())

r.printinfo()
print("Area:", r.area())

cy.printinfo()
print("Volume:", cy.volum())

p.printinfo()
print("Volume:", p.volume())
