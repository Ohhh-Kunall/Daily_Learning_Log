i = input("Enter 'f' if you want to convert from Fahrenheit to Celsius and 'c' if you want to convert from Celsius to Fahrenheit: ")

def f_to_c(f):
    return (f - 32) * 5/9

def c_to_f(c):
    return (c) * (9/5) + 32


if (i == "f"):
    f = int(input("Enter the temprature in fahrenheit: "))
    print("the temprature in celcius is", f_to_c(f))
    
elif (i == "c"):
    c = int(input("Enter the temprature in celsius: "))
    print("the temprature in fahrenheit is", int(c_to_f(c)))
    
else:
    print("invalid value")