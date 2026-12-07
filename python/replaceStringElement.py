list=[1,"hello",2,"string",3]
for i in range(len(list)):
   if isinstance(list[i],str):
    list[i]=""
print(list)