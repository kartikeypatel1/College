# import math
# result=math.ceil(14.5)
# print(result)    output=15

# import math
# result=math.exp(65)
# print(result)  #output 1.6948892444103338e+28

# import math
# result=math.factorial(6)
# print(result)  output=720



# import math
# result=math.gcd(16,48)
# print(result) find greatest common factor


# import math
# result=math.pow(2,3)
# print(result)   output=8.0


# import math
# l=[12,2,4,5]
# result=math.fsum(l)
# print(result) give the sum of all  items in an iterable

# import math
# result=math.cos(0)
# print(result) find the value of trignomertic function


# import random
# result=random.random()
# print(result) return random number between 0.0 and 1.0


# import random
# result=random.randint(11,20)
# print(result) return number integer between  a and b including both end points

import random
def get_random_element(data):
    if isinstance(data, (list, tuple)):
        return random.choice(data)
    elif isinstance(data, set):
        return random.choice(list(data))  
    elif isinstance(data, dict):
        return random.choice(list(data.values()))  
    else:
        raise TypeError("Unsupported data type. Use list, set, dictionary, or tuple.")
data_list = [1, 2, 3, 4, 5]
data_set = {10, 20, 30, 40, 50}
data_dict = {"a": 100, "b": 200, "c": 300}
data_tuple = ('apple', 'banana', 'cherry')
print("Random from list:", get_random_element(data_list))
print("Random from set:", get_random_element(data_set))
print("Random from dictionary:", get_random_element(data_dict))
print("Random from tuple:", get_random_element(data_tuple))
