import secrets 
def generate_otp(length=6):
    return ''.join(str(secrets.randbelow(10))
                   for_in range(length))
print("generated OTP:",generate_otp())                      