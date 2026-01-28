# David, Calderon
# CMIS 102 12/22/2022
# This Program prompts the user for 3
# numbers and out calculates the sum
# and tells you is the number is even or odd

def main():
    # input 3 number
    x = eval(input("Enter x"))
    y = eval(input("Enter y"))
    z = eval(input("Enter z"))
    # calculates the sum of all 3 numbers
    # ZacharyColton Changing x * y * z to x * y + z
    Sum = x * y + z
    # makes the output contain an even or odd number
    number = Sum % 2
    # outputs the sum
    print("Sum of xyz", Sum)
    # ensure the values will determine if it is an even number
    if number == 0:
        # this will display the even number
        print("the number is even")
        # this will display the odd number
    else:
        print("the number is odd")


main()
