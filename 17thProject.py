import random
import string 
st = string.ascii_letters + string.digits + string.punctuation
n = int(input("Enter the length of passsword needed\n"))
i = 1
password = ""
while i<=n:
    password += random.choice(st)
    i += 1

print("Suggestion for password is ",password)

