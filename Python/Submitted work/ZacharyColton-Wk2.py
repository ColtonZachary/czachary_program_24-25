# Zachary, Colton CMIS 102 2022\12\11
# pythagorean theorem calculator 

#allows for the use of math functions
import math

# takes input of A squared as a float type
A = float(input("\n\t\t\tValue of A: "))

# takes input of B squared as a float type
B = float(input("\t\t\tValue of B: "))

# Outputs Value of A and B squared as a float type
C = float(math.sqrt(math.pow(A, 2) + math.pow(B, 2)))

# outputs the value of C squared while limiting the decimal to the 1/10,000 place 
print("\t\t\tValue of C:", format(C, '.4f'), "\n")