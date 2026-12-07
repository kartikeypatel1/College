# floor1={1:"store",2:"kitchen"}
# floor2=floor1
# floor3=floor1.copy()
# print(floor1)
# print(floor2)
# print(floor3)
# print(id(floor1)==id(floor2))
# print(id(floor1)==id(floor3))


dict1={'name':"Krishan Kant Jha",
       'marks': 75,
       'dept':"Information Technology"
       }
print(dict1)
dict1.update ({"height":5.8})
print(dict1.items())
dict1.pop("marks")
print(dict1)