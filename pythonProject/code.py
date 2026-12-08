import string
with open("pythonProject\sample.txt","r") as f:
    c= 1
    p = False
    data = " "
    while(data!=""):
        data = f.readline()
        if(data.find("Python")>=0):
            p= True
            break
        c= c+1
    if(p==True):
        print(f"Found at line no {c}")
    else:
        print("Not found ")