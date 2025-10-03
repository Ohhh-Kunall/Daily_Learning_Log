class House:
    
    def __init__ (self,  Furniture = "Furnishing", Electronics="Auto"):
        self.Furniture = Furniture
        self.Electronics = Electronics
        
    def good_looking(self):
        print(f"The House looks beautiful with {self.Furniture}")
        
class Hi_tech(House):
    def Tech(self):
        print(f"The House is progressive because of {self.Electronics}")
        

a = Hi_tech(Electronics="Automation")
a.good_looking()
a.Tech()