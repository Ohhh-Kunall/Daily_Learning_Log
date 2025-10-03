class programmer:
    name = "Kunal"
    salary = "2400000"
    def Employee_data(self):
        print(f"The name of our employee is {self.name}, and salary is {self.salary}")

class company:
    company_name = "Google"
    def Company_data(self):
        print(f"The name of the company is {self.company_name}")

class language(programmer, company):
    language_name = "Python"
    def language_pref(self):
        print(f"The language he use is {self.language_name}")
        
        
a = language()
a.Employee_data()
a.Company_data()
a.language_pref()
