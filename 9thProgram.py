
def check_for_word(word):
    line = 1
    with open("demo.txt","r") as f:
        data = True
        while data :
            data = f.readline()
            if(word in data):
                print("Found at line no: ",line)
                return
            line += 1
    return -1

print(check_for_word("lol"))   


