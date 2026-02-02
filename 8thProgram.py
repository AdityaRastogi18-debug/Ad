with open("practice.txt","w") as f:
    f.write("My name is Viraj Rastogi")

with open("practice.txt","r") as f:
    data = f.read()

new_data = data.replace("Viraj","Aditya")

with open("practice.txt","w") as f:
    f.write(new_data)
