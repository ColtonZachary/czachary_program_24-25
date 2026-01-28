#############################
### Zachary Colton ##########
### CMIS 102 ################
### 01/06/2023 ##############
#############################

#this program offers house cleaning and yard work services and discounts the price if user is a seinor 

def main():
    print("\n\t\t\tWhat service would you like to use?")
    print("\t\t\t1. House cleaning")
    print("\t\t\t2. Yard work")
    print("\t\t\t3. To Exit")
    choice = eval(input("\t\t\t")) #choice of user input
    match choice:
        case 1:
            finalCost = houseC() #sets final cost to the output of houseC
        case 2:
            finalCost = yardW() #sets final cost to the output of yardW
    while (choice != 1 or choice != 2) and choice != 3: #loops match statement 
        print("\n\t\t\tWhat service would you like to use?")
        print("\t\t\t1. House Cleaning")
        print("\t\t\t2. Yard Work")
        print("\t\t\t3. To Exit")
        choice = eval(input("\t\t\t"))#choice of user input
        match choice:
            case 1: #house cleaning
                finalCost = houseC() #sets final cost to the output of houseC
                break
            case 2: #yard Word
                finalCost = yardW() #sets final cost to the output of yardW
                break
    
    print("\n\t\t\tYour final cost will be", discount(finalCost), "\n") #discounts and prints the price

def houseC(): # defining function for house cleaning
    finalCost1 = 0 #setting variable to 0 for use with parameters and arguments 
# prompting user for input to be use later
    numRoom = eval(input("\n\t\t\tHow many rooms are going to be cleaned? ")) #amount of rooms to be cleaned
    print("\n\t\t\tWhat type of cleaning would you like? ")
    print("\t\t\t1: Full Room Clean ")
    print("\t\t\t2: Floors Only ")
    print("\t\t\t3: Walls Only ")
    print("\t\t\t4: Dusting Only ")
    cleanType = eval(input("\t\t\t")) #type of cleaning for rooms
# match statement as menu for cleanType
    match cleanType:
        case 1: #full room
            return full(numRoom, finalCost1) #defining variables inside full function
        case 2:
            return floor(numRoom, finalCost1) #defining variables inside floor function
        case 3:
            return wall(numRoom, finalCost1) #defining variables inside wall function
        case 4: 
            return dusting(numRoom, finalCost1) #defining variables inside dusting function

def full(numRoom, finalCost1):# defining funtion for full service
    if numRoom <= 2: # small room
        fullRoom = 150 * numRoom 
        finalCost1 = fullRoom
        return finalCost1
    if numRoom > 2 and numRoom <= 4:# medium room
        fullRoom = 135 * numRoom 
        finalCost1 = fullRoom
        return finalCost1
    if numRoom > 4: # large room
        fullRoom = 122.50 * numRoom 
        finalCost1 = fullRoom
        return finalCost1

def floor(numRoom, finalCost1):# defining funtion for floors only service
    if numRoom <= 2: # small room
        floor = 35 * numRoom 
        finalCost1 = floor
        return finalCost1
    if numRoom > 2 and numRoom <= 4:# medium room
        floor = 31.50 * numRoom
        finalCost1 = floor
        return finalCost1 
    if numRoom > 4: # large room
        floor = 29.75 * numRoom 
        finalCost1 = floor
        return finalCost1

def wall(numRoom, finalCost1):# defining funtion for walls only service
    if numRoom <= 2: # small room
        wall = 75 * numRoom 
        finalCost1 = wall
        return finalCost1
    if numRoom > 2 and numRoom <= 4:# medium room
        wall =  67.50 * numRoom 
        finalCost1 = wall
        return finalCost1
    if numRoom > 4: # large room
        wall = 63.75 * numRoom 
        finalCost1 = wall
        return finalCost1

def dusting(numRoom, finalCost1):# defining funtion for walls only service
    if numRoom <= 2: # small room
        dusting = 30 * numRoom 
        finalCost1 = dusting
        return finalCost1
    if numRoom > 2 and numRoom <= 4: # medium room
        dusting = 27 * numRoom
        finalCost1 = dusting
        return finalCost1 
    if numRoom > 4: # large room
        dusting = 25.50 * numRoom 
        finalCost1 = dusting
        return finalCost1

def yardW(): # defining function for yard word
    finalCost1 = 0 #setting variable to 0 for use with parameters and arguments 
    print("\n\t\t\tWhat type of service would you like?")
    print("\t\t\t1. Mowing")
    print("\t\t\t2. Edging")
    print("\t\t\t3. Shrub Trimming")
    service = eval(input("\t\t\t")) #set to type of yard work user wants 
    match service:
        case 1: #mowing
            sqFT = int(input("\n\t\t\tHow much square footage is your yard? "))
            finalCost1 = 75 * sqFT 
            return finalCost1
        case 2: #edging
            lnFT = int(input("\n\t\t\tHow much linear footage is your yard? "))
            finalCost1 = 50 * lnFT
            return finalCost1
        case 3: #shrub triming
            count = int(input("\n\t\t\tHow many shrubs are in your yard? "))
            finalCost1 = 35 * count
            return finalCost1

def discount(finalCost,): #defining function for senior discount
    print("\t\t\tAre you a senior? ")
    print("\t\t\t1. Yes")
    print("\t\t\t2. No")
    senior = eval(input("\t\t\t")) #set to user input of if senior of not 
    match senior:
        case 1: #yes
            return finalCost - 20
        case 2: #no
            return finalCost

main()