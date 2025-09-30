# Basics of Sets
Empty_set = set() #Creates an empty set, don't use Empty_set = {} for making an empty set
No_Repeat = {3,4,5,4,5,3,4,5,4,3,2,1} #output of this set will be {1,2,3,4,5} as it will not repeat any number
print(No_Repeat)

# Advanced Methods
Set1 = {1,2,3,4,5}
Set2 = {4,5,6,7,8}
Set3 = {1,10,2,4,13}
 
# add an element
Set1.add(0) 
print(Set1)

# length of a set
print(len(Set1))

#remove an element
Set1.remove(0)
print(Set1)

#pop an element
#Set1.pop()
#print(Set1), you should not use this method as it will remove any random element from the set 

# union of two sets
print(Set1.union(Set3))

# intersection of two sets
print(Set1.intersection(Set3))

# difference of two sets
print(Set1.difference(Set3))
print(Set3.difference(Set1))

# symmetric difference of two sets
print(Set1.symmetric_difference(Set3))
print(Set3.symmetric_difference(Set1))

# subset
print(Set1.issubset(Set3))
print(Set3.issubset(Set1))

# superset
print(Set1.issuperset(Set3))
print(Set3.issuperset(Set1))

# copy of a set
Set1 = {1,2,3,4,5}
Set4 = Set1.copy()
print(Set4)

# clear a set
Set4.clear()
print(Set4)

# intersection minus from Set1 + Set2
IntofSet1andSet3 = Set1.intersection(Set3)
UnionofSet1andSet3 = Set1.union(Set3)
print(UnionofSet1andSet3 - IntofSet1andSet3)