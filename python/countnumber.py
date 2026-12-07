numbers = [3, -2, 5, -7, 8, 0, -1,"hello"]
positive_count = 0
negative_count = 0
string_count=0
for i in range(len(numbers)):
    if numbers[i] > 0:
        positive_count += 1
    elif numbers[i] < 0:
        negative_count += 1
    elif isinstance(numbers[i],str):
        string_count+=1
print("Number of positive elements:", positive_count)
print("Number of negative elements:", negative_count)
print("number of string elements",string_count)