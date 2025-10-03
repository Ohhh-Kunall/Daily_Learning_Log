def rem(List, word):
    n = []
    for item in List:
        if not(item == word):
            n.append(item.strip(word))
    return n
    
List = ["KKunal", "HeroK", "KKavya", "RiteshK", "NileshK", "AnshKul", "Kamlesh", "K"]

print(rem(List, "K"))