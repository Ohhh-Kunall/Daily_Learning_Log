from random import randint as rrr
class train:
    
    def __init__ (self, trainNo):
        self.trainNo = trainNo
        
    def book(self, fromm, to):
        print(f"Ticket is booked from train no' {self.trainNo}\nfrom {fromm} to {to} ")
    
    def get_status(self):
        print(f"Train no: {self.trainNo} Train is running on time")
    
    def get_fare(self, fromm, to):
        print(f"Ticket fare in train no' {self.trainNo}\nfrom {fromm} to {to} is {rrr(222,999)} ")
        
t = train(12399)
t.book("Rampur", "Delhi")