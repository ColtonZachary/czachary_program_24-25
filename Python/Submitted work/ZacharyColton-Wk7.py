#############################
### Zachary Colton ##########
### CMIS 102 ################
### 01/04/2023 ##############
#############################

#this program prompts the user for 5 names, capitalizes all the names
#then prints all the names

def main():
    nameL = []   #make a new empty list called names
    print("Enter in a name or enter in q to quit")
    nameI = input("Must be more than 5 names:  ")
    #promting the user for names until exited
    while(nameI != 'q'):
        nameE = str(nameI)
        nameL.append(nameE)
        nameI = input("Enter in a name or enter in q to quit:  ") 
    print(nameL)
    #makes sure the array if longer than 4 people
    if (len(nameL)) > 4:
        for change in range(len(nameL)):
            nameL[change] = nameL[change].capitalize()#capitalizes the array
        for show in nameL:#prints the array
            print(show)
    else:
        print("You didnt add more than 5 names")    

main()
