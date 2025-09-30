# List 1
List = [1, 3, 5, "Kunal", "Hero"]

# Basic Methods
print(List)
print(List[0])
print(List[0:2])
print(List[3:])
print(List[:3])
print(List[::2])
print(List[:-3])

# Heavy Methods
List.append("Hello")
print(List)
List.remove("Hello")
print(List)

# New List for Methods
NewList = [7,2,4,1,9,3,6,8,5]
OldList = [7,2,4,1,9,3,6,8,5]
print(NewList)

NewList.sort()
print(NewList)

NewList.reverse()
print(NewList)

NewList.insert(3, "Kunal")  #at index 3 insert "Kunal"
print(NewList)

NewList.pop(3)  #remove "Kunal"
print(NewList)

Ind = NewList.index(3)  #index of 3
print(Ind)

NewList.clear()  #clear the list
print(NewList)

NewList.copy()  #copy the list
print(NewList.copy())