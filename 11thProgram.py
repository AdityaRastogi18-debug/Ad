class Student:
    def __init__(self,name,marks):
        self.name = name
        self.marks = marks
    def avg(self):
        sum=0
        for val in self.marks:
            sum += val
        print(float(sum)/3)

s1 = Student("Aditya Rastogi",[99,98,96])
s1.avg()

