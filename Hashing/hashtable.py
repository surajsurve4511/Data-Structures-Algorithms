def HashingLinearProbing(hash_table):
    def __init__(self , size):
        self.size = size
        self.table = [None] *size
        
    def insert(self,phone_number):
        index = phone_number % self.size #hashing function
        start_index = index
        while self.table[index] is not None :
            index = (index + 1 ) % self.size
            if index == start_index :
                print("Hash table full!!!")
                return
        self.table[index] = phone_number
    
    def searchLinearProbing(self , phone_number):
        index = phone_number % self.size
        comparision = 0
        start_index = index 
        while self.table[index] is not None :
            comparision +=1
            if self.table[index] == phone_number:
                return True , comparision
            index = (index + 1 )% self.size
            if index == start_index :
                break
        return False , comparision
    
class HashTableQuadraticProbing:
    def __init__(self , size):
        self.size = size
        self.table = [None]* size
        
    def insertQuadraticProbing(self, phone_number):
        index = phone_number % self.size
        i = 1
        new_index = index
        while self.table[new_index] is not None :
            new_index = (index + i * i ) % self.size
            i+=1
            if i == self.size:
                print("Hash table is full !!!")
                return
        self.table[new_index] = phone_number
    
    def search(self , phone_number):
        index = phone_number % self.size
        comparision = 0 
        i = 1
        new_index = index
        while self.table[new_index] is not None:
            comparision += 1
            if self.table[new_index] == phone_number:
                return True , comparision
            new_index = (index + i*i) % self.size
            i +=1
            if i == self.size:
                break
        return False, comparision
