# multiplication reverse table for a number n

n = int(input("Enter a Number: "))

rev = 11
for i in range(1, 11):
    rev -= 1
    print(f"{n} X {rev} = {n*rev}")
