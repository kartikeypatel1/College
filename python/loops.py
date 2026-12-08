
#print the odd numbers from 1 t0 20
# for i in range(1,21,2):
#     print(i)

#print the table of 57
# for i in range(1,11):
    # print(f"57 x {i} = {57*i}");


# for i in  range(1,51):
#     if(i==15):
#         continue
#     if(i%3==0):
#         print(i)



a=int(input("Enter a number: "))
b=int(input("Enter a number: "))
for i in range(1,1001):
    if(i%a==0 and i%b==0):
        print(i)
        break