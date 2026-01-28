#############################
### Zachary Colton ##########
### CMIS 102 ################
### 01/06/2023 ##############
#############################

#Heidi Reeves
#CMIS 102
#12/31/2022
#############
#This program will prompt user to type any sentence as input, then calculates the number of words and letters in the string.

#Prompt user to input their sentence as a string
string = input("Type a sentence:")

#Assign counter
letter = 0 
word = 1

#Use in function 
for i in string:
  letter = letter+1
  if (i ==' '):
            word=word+1

#Display result         
print("Your sentence has",word,"words in it!")
print("Your sentence has",letter,"letters in it!")


#Zachary Colton, CMIS 102, 2022/12/31
#Adding a function that counts the number of digits

numCount = 0 
aNumber = False
aLetter = False
if any(character.isdigit() for character in string):
    aNumber = True 
if aNumber == True:
  print("There are numbers in", string)
if string.isdigit() == True:
  print("All are numbers in", string) 
if any(character.isalpha() for character in string):
  aLetter = True
print("numCount is",numCount)
if aLetter == True:
  print("There are letters in", string)
if string.isalpha() == True:
  print("All letters in", string) 

print("\n")
for character in string:
  print("char is",character)
  if (character.isdigit()):
    numCount += 1
print("numCount is",numCount)