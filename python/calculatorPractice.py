a=int(input("Enter first number: "))
b=int(input("Enter second number: "))
operator=input("Enter operator (+, -, *, /, %, **, //): ")

if operator == "+":
    result = a + b
elif operator == "-":
    result = a - b
elif operator == "*":
    result = a * b
elif operator == "/":
    result = a / b
elif operator == "%":
    result = a % b
elif operator == "**":
    result = a ** b
elif operator == "//":
    result = a // b
else:
    print("Invalid operator")
    result = None

if result is not None:
    print("Result:", result)