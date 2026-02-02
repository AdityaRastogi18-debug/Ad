import random 
randNum = random.randint(1,10)

num = int(input("Guess the number between 1 to 10\n"))
c = 1
while num != randNum :
    if(num > randNum):
        print("your number is larger")
        num = int(input("Guess the number between 1 to 10\n"))
    else:
        print("your number is smaller")
        num = int(input("Guess the number between 1 to 10\n"))
    c += 1
print("Congratulations you have guesssed the number after only ",c," attempt")