class Order:
    def __init__(self,item,price):
        self.item = item
        self.price = price
    
    def __gt__(self,or2):
        if(self.price > or2.price):
            return True
        else:
            return False

order1 = Order("Laptop",120000)
order2 = Order("SmartPhone",14000)
print(order1 > order2)
