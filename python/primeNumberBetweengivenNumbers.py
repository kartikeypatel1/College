# lower=int(input("Enter the number:"))
# upper=int(input("Enter the number:"))
# for num in range(lower,upper+1):
#     if num>1:
#         for i in range(2,num):
#             if num%i==0:         
#                 break
#         else:
#             print(num)


#this is program for converting the time from 12 to 24 format

def converts(str1):
    if(str1[-2:]=="AM" and str1[:2]=="12"):
        return "00" +str1[2:-2]
    elif str1[-2:]=="AM":
        return str1[:-2]
    elif str1[-2:]=="PM" and str1[:2]=="12":
        return str1[:-2]
    else:
        return str(int(str1[:2])+12)+str1[2:8]
print(converts("12:05:45 AM"))