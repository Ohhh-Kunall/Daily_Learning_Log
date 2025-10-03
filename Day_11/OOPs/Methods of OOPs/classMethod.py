class Programmer():
    number = 5
    @classmethod
    def num(cls):
        print(f"The number is {cls.number}")
        
n = Programmer()
n.number = 50
n.num()

Programmer.number = 50
Programmer.num()