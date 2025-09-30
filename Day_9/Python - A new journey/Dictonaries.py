Empty_Dictonary = {} #Creates an empty Dictonary
Marks = {
    "Atul" : 40,
    "Shubhash" : 50,
    "Kunal" : 'Topper hai meri jaan',
    "Ritesh" : 20
}

print(Marks) #Prints the Dictonary
print(Marks["Atul"]) #Prints the value of Atul
print(Marks.keys()) #Prints the keys of Dictonary
print(Marks.values()) #Prints the values of Dictonary
print(Marks.items()) #Prints the items of Dictonary
print(Marks.get("Ritesh")) #Prints the value of Ritesh and if it's not there it returns None but does not show an error
Marks.update({"Atul" : 45}) #Updates the value of Atul
print(Marks.get("Atul")) #Shows the updated value of Atul
Marks.pop("Atul")#Pops the value of Atul
print(Marks) #Shows the keys and values of Marks where Atul is not present any more
Marks.popitem() #Pops the last item
print(Marks)