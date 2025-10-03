class Employees:
    salary = 2000000
    increment = 20
    @property
    def SalaryAfterInc(self):
        return self.salary + (self.salary * (self.increment / 100))
    
    @SalaryAfterInc.setter 
    def SalaryAfterInc(self, salary):
        self.increment = ((salary/self.salary) - 1) * 100
e = Employees()
e.SalaryAfterInc = 2400000
print(e.increment)