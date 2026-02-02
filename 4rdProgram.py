d = {}
d1 = {"Physics":int(input("Enter marks in physics:"))}
d2 = {"Chemistry":int(input("Enter marks in chemistry:"))}
d3 = {"Maths":int(input("Enter marks in maths:"))}
d.update(d1)
d.update(d2)
d.update(d3)
print(d)