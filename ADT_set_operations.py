class CustomSet:
    def __init__(self):
        self.set_data = set()

    def add(self, element):
        self.set_data.add(element)

    def remove(self, element):
        self.set_data.discard(element)

    def contains(self, element):
        return element in self.set_data

    def union(self, other_set):
        return self.set_data | other_set.set_data

    def intersection(self, other_set):
        return self.set_data & other_set.set_data

    def difference(self, other_set):
        return self.set_data - other_set.set_data

    def display(self):
        return list(self.set_data)

# Demonstration
set1 = CustomSet()
set1.add(1)
set1.add(2)
set1.add(3)
set2 = CustomSet()
set2.add(2)
set2.add(3)
set2.add(4)
print("Union:", set1.union(set2))
print("Intersection:", set1.intersection(set2))
print("Difference:", set1.difference(set2))
