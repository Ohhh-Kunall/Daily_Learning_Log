class twoD_vector:
    def __init__ (self, i, j):
        self.i = i
        self.j = j
        
    def showvec(self):
        print(f"The vector is {self.i}i + {self.j}j ")
        
class threeD_vector(twoD_vector):
    def __init__ (self, i, j, k):
        super().__init__(i,j)
        self.k = k
        
    def showvec(self):
        print(f"The vector is {self.i}i + {self.j}j + {self.k}k ")
        
a = twoD_vector(1, 2)
b = threeD_vector(1, 2, 3)
a.showvec()
b.showvec()
        
