# n=int(input("enter the number :"))
# for i in range(1,n+1):
#     if(i==1 or i==n):
#         print("*"*n,end="")
#     else:
#         print("*",end="")
#         print(" "*(n-2),end="")
#         print("*",end="")
#     print("")

# s="10001"
# c=int(s,2)
# print(c)
# print(float(c))


# num1=4
# num2=4
# list1=[1,2,3,4]
# list2=[1,2,3,4]
# # list3=list1
# print(list1 is list2)
# print(num1 is num2)
# print(num1 is not num2)
# print(list1 is not list2)



from tkinter import *
root=Tk()
root.title("this is my first GUI")
root.geometry("500x500+0+0")
lbl=Label(root,text="hii kartikey")
lbl.pack()
root.mainloop()