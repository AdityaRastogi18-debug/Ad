class Account:
    def  __init__(self,bal,accNo):
        self.bal = bal
        self.accNo = accNo
    def debit(self,sub):
        self.bal -= sub
        print(sub," was debited from balance")
    def credit(self,add):
        self.bal += add
        print(add," was credited to balance")
    
acc1 = Account(99999,12345)
acc1.debit(2300)
acc1.credit(69)
print("Account No:",acc1.accNo)
print("Balance:",acc1.bal)
    