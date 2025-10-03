class Animals:
    def __init__ (self, wild="wild", domestic="domestic"):
        self.wild = wild
        self.domestic = domestic
        
class Pets(Animals):
    def __init__ (self, bhow= "Bhow"):
        self.bhow = bhow
    
        
class Dog(Pets):   
    @staticmethod
    def bark():
        print(f"Bhow Bhow")
        

a = Dog()
a.bark()
    