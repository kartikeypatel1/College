# list=[[1,2],[3,4,5],[6,7,8]]
# newlist=[]
# for i in range(len(list)):
#     for j in range(len(list[i])):
#         newlist.append(list[i][j])
# print(newlist)    




# list1=[x for x in range(20) if x%2==0]
# print(list1)


# list=["even" if i%2==0  else "odd" for i in range(20)]
# print(list)



b = [[3, 4, 5], [6, 7, 8], [10, 11, 12]]
[b[i][len(b) - 1 - i] for i in range(len(b))]
