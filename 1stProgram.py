class Book:
    def __init__(self,title,author,reviews=None):
        self.title = title
        self.author = author
        self.reviews = reviews if reviews else []
    
    def add_new_review(self,new_review=None):
        self.reviews = self.reviews + new_review if new_review else []
    
    def count_review(self):
        print(len(self.reviews))
    
    def display_reviews(self):
        print(self.reviews)

b1 = Book("Lie","Aditya",[4,5,4,5,2,3.5])
b1.display_reviews()
b1.add_new_review(list(input("Enter new review ")))
b1.display_reviews()