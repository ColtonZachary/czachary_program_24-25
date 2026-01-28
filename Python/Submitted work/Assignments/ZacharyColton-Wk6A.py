#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/31/2022 ##############
#############################

#program to determine whether a password exactly meets the requirements for a secure password

def main():
    #prompting user for input
    print("\n\t\t\tCreate your password")
    print("\t\t\tMust be within 6 and 15 characters with no spaces")
    print("\t\t\tAnd must include atleast one number and one letter no special characters")
    password = input("\n\t\t\t") 
    if passLen(password) == True:
        if checkPass(password) == True:
            if noSpace(password) == True:
                print("\n\t\t\tyour password has met all criteria!\n")
            else:
                print("Your password does not meat the criteria of: No Spaces and No Special Characters")
        else:
            print("Your password does not meet the criteria of: At least one character and number")
    else:
        print("Your password does not meat the criteria of: Password Length")
    
def passLen(password):#function to check the password length
    length = len(password) #assigning password length to a variable
    if length > 5 and length < 16:
        return True
    else:
        return False

def checkPass(password):
    if password.isdigit() == False: # checking to make sure the password isnt made up of just digits
        if password.isalpha() == False: # checking to make sure the password isn't made up of just characters
            return True # if isdigit and isalpha are both false return true 
        else:
            return False
    else:
        return False


def noSpace(password): #to check and make sure password has at least one number and character
    if password.isalnum():
        return True
    else:
        return False

main()