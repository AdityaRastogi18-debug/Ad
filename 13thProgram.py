class Circle:
    def __init__(self,radius):
        self.radius = radius
    @property
    def Area(self):
        print(3.14*self.radius*self.radius)
    @property
    def Perimeter(self):
        print(3.14*2*self.radius)

c1 = Circle(6)
print(c1.radius)
c1.Area
c1.Perimeter

c2 = Circle(8)
print(c2.radius)
c2.Area
c2.Perimeter

