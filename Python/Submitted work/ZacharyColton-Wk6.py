#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/25/2022 ##############
#############################


#this program takes your name, tells you if you have CZ (my initals) in your name
#tells you how many letters are in your name, reverses your name, and takes the first 3 and last 3 characters
def main():
    #takes and prints the amount of letters of your name
    name = input("\n\t\t\tEnter your first and last name: ")
    print("\n\t\t\tThe length of your name is:",len(name))
    #prints each character of your name 
    for char in name:
        print(char)
    #takes the first 3 and last 3 charaters of your name
    print(name[:3])
    print(name[-3:])
    #tells you if you have CZ (my initals) in your name
    if (name.find('c') and name.find('z')):
        print("You have my initals in your name CZ")
    #reverses your name
    print("Your name reversed is", "".join(reversed(name)))

main()
