class Programmer:
    company = "Microsoft"
    
    def __init__ (self, name, salary, city, pincode):
        self.name = name+","
        self.salary = salary+","
        self.city = city+","
        self.pincode = pincode
        
P1 = Programmer("Kunal", "2400000", "Udaipur", "313001")
print(P1.name, P1.salary, P1.city, P1.pincode)

P2 = Programmer("SreeLeela", "800000", "Udaipur", "313001")
print(P2.name, P2.salary, P2.city, P2.pincode)