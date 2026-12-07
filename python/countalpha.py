st='nh-24, Dekhi Hapur By pass Vijay Nagar 201009'
alphabet=0
digit=0
for val in st:
    if val.isalpha():
        alphabet=alphabet+1
for val in st:
    if val.isdigit():
        digit=digit+1
print(f" total no of alphabet={alphabet}")
print(f"total no of digit={digit}")        
