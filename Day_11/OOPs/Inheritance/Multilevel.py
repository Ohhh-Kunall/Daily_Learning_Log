class Programmer:
    def __init__(self, name, salary):
        self.name = name
        self.salary = salary

    def Employee_data(self):
        print(f"Employee Name: {self.name}, Salary: {self.salary}")

class Company(Programmer):
    def __init__(self, name, salary, company_name):
        super().__init__(name, salary)
        self.company_name = company_name

    def Company_data(self):
        print(f"Company Name: {self.company_name}")

class Language(Company):
    def __init__(self, name, salary, company_name, language_name):
        super().__init__(name, salary, company_name)
        self.language_name = language_name

    def language_pref(self):
        print(f"Preferred Programming Language: {self.language_name}")

# Example Usage
a = Language("Kunal", "2400000", "Google", "Python")
a.Employee_data()
a.Company_data()
a.language_pref()
