
import tkinter as Tk
from tkinter import messagebox
# Function to check user name and password
def check():
if name.get() == 'admin' and password.get()=='admin':
messagebox.showinfo(message="Welcome")
else:
messagebox.showinfo(message="Wrong UserName / Password")
window = Tk()
# Tkinter variable to store name and password
name = StringVar()
password = StringVar()
Label (window, text="Enter Your User Name").grid(row=0,column=0)
Entry (window, textvariable name).grid(row=0,column=1)
Label (window, text="Enter Your Password").grid(row=1,column=0)
Entry (window, textvariable password, show='*').grid(row=1,column=1)
Button (window, text='Sign-In', command=check).grid(row=2,columnspan=2)
window.mainloop()