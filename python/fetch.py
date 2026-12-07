keys = ["name", "age", "city"]
values = ["Alice", 25, "New York"]
my_dict = dict(zip(keys, values))
print("Dictionary:", my_dict)
key = input("Enter the key you want to fetch the value for: ")
if key in my_dict:
    print(f"The value for '{key}' is:", my_dict[key])
else:
    print("Key not found in the dictionary.")
