#this program multiplies two numbers input by user and adds a third number

#ask user to input any number
Number1 = int(input("Enter first number: "))
#ask user to input another number
Number2 = int(input("Enter second number: "))
#add a third number
Number3 = 10

#multiply the numbers entered by user and add third number
Result = Number1*Number2 + Number3

#diplay result
print("The result of the program is:",Result)

# Zachary, Colton CMIS 102 2022\12\16
#adding an import for use of more advanced math functions
import math

Number4 = float(input("\nEnter third number: "))

newResult = math.sqrt(Result * Number4) # Finds square root of Result and Number4

print("The square root is:", format(newResult, '.4f')) #prints newResult and limits the number to the 1/10,000 place