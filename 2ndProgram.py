# Sample list with repeated and non-repeated elements
my_list = [1, 2, 3, 4, 2, 7, 8, 3, 9, 1, 10, 5, 6, 5]

# Create two sets: one for seen elements and one for duplicates
seen = set()
duplicates = set()

for item in my_list:
    if item in seen:
        duplicates.add(item)
    else:
        seen.add(item)

print("Repeated elements are:", duplicates)