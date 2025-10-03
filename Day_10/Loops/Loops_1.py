# Print multiplication table of given number

num = int(input("Enter the number you want table of: "))

for i in range(1,11):
    print(f"{num} X {i} = {num*i}")
    