class vectors:
    def __init__(self, list):
        self.list = list
        
    def __len__(self):
        return len(self.list)
    
v1 = vectors([1, 2, 3])
v2 = vectors([4, 5, 6])
v3 = vectors([7, 8, 9])

print(len(v1))
