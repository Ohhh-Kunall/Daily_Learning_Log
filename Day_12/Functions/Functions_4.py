"""
Print this pattern using functions

*
**
***

"""

n = int(input("Enter a Number: "))

def pattern(n):
    for i in range(1, n+1):
        print("*" * n)
        n -= 1
        
pattern(n)

print("\v")
print("here is recursion method to print same pattern according to input")
print("\v")

def recPattern(n):
    if (n == 0):
        return 
    print("*" * n)
    recPattern(n - 1) 
    
recPattern(n)

