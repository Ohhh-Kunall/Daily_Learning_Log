class Demo:
    a = 5
    
o = Demo()
print(o.a) #Prints the class attribute because the instance attribute is not present
o.a = 0 #instance attribute is set 
print(o.a) #Prints the instance attribute because instance attribute is present
print(Demo().a) #again will print the class attribute 