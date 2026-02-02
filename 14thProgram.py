class Employee:
    def __init__(self,role,dep,sal):
        self.role = role
        self.dep = dep
        self.sal = sal
    def showDetails(self):
        print("Role:",self.role)
        print("Department:",self.dep)
        print("Salary:",self.sal)

class Engineer(Employee):
    def __init__(self,name,age):
        self.name = name
        self.age = age

e1 = Engineer("Aditya Rastogi","24")
e1.role = "Software Engineer"
e1.dep = "Software"
e1.sal = 80000

print(e1.name)
print(e1.age)
e1.showDetails()
