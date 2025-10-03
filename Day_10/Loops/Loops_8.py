'''
Write a code to print this pattern if n = 3
*
**
***
'''

n = int(input("Enter a Number: "))

for i in range(1, n+1):
    print("*" * i)