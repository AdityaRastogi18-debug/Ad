with open("demo2.txt","r") as f:
   data = f.read()
print(data)
nums = data.split(",")
print(nums)
even =0
i = 0
while(i<len(nums)):
    if(int(nums[i]) % 2 == 0):
        even += 1
    i = i+1
print(even)