class Calculator:
    def __init__ (self, n):
        self.n = n
        
    def square(self):
        print(f"The sqaure is {self.n*self.n}")
        
    def cube(self):
        print(f"The cube is {self.n*self.n*self.n}")
        
    def cuberoot(self):
        print(f"The sqaure is {self.n**1/2}")
    
num = int(input("Enter a number: "))
a = Calculator(num)
a.square()
a.cube()
a.cuberoot()
