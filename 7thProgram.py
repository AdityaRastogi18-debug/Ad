def oddeven(n):
    if(n%2==0):
        return "EVEN"
    else:
        return "ODD"

num = int(input("Ente a number:"))
print(oddeven(num))