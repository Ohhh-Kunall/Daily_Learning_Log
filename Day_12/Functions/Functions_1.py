num1 = int(input("Enter Number 1 : "))
num2 = int(input("Enter Number 2 : "))
num3 = int(input("Enter Number 3 : "))

def great(num1, num2, num3):
    if (num1>num2 and num1>num3):
        return num1
    elif (num2>num1 and num2>num3):
        return num2
    else:
        return num3
    
print(f"The greatest Number amongst {num1}, {num2} and {num3} is {great(num1, num2, num3)}")