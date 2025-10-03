# Sum of first n natural numbers

n = int(input("Enter a number: "))
i = 0
sum = 0
while (i <= n):
    sum = sum + i
    i += 1
    
print(f"The sum of all first natural numbers till {n} is {sum}")