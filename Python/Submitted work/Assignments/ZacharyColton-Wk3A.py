#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/20/2022 ##############
#############################

# this program is used to compute the cost of house cleaning
# the defining value for a small amount of rooms is 2 rooms or less, medium is 3-4 room, large is 5 or more
# price for one small amount of rooms with full service is 150, floor is 35, wall is 75, dusting is 30
# price for one medium amount of rooms with full service is 135, floor is 31.50, wall is 67.50, dusting is 27
# price for one large amount of rooms with full service is 122.50, floor is 29.75, wall is 63.75, dusting is 25.50


def main():
# prompting user for input to be use later
    #header data
    print("#############################\n### Zachary Colton ##########\n### CMIS 102 ################\n### 12/20/2022 ##############\n#############################")

    numRoom = eval(input("\n\t\t\tHow many rooms are going to be cleaned? ")) #amount of rooms to be cleaned
    print("\n\t\t\tWhat type of cleaning would you like? ")
    print("\t\t\t1: Full Room Clean ")
    print("\t\t\t2: Floors Only ")
    print("\t\t\t3: Walls Only ")
    print("\t\t\t4: Dusting Only ")
    cleanType = eval(input("\t\t\t")) #type of cleaning for rooms
# match statement as menu for cleanType
    match cleanType:
        case 1:
            full(cleanType, numRoom) #defining variables inside full function
        case 2:
            floor(cleanType, numRoom) #defining variables inside floor function
        case 3:
            wall(cleanType, numRoom) #defining variables inside wall function
        case 4: 
            dusting(cleanType, numRoom) #defining variables inside dusting function


def full(cleanType, numRoom):# defining funtion for full service
    if numRoom <= 2: # small room
        fullRoom = 150 * numRoom 
        print("\n\t\t\tYou asked for full room cleaning of", numRoom, "rooms the cost will be", fullRoom, "\n")
    if numRoom > 2 and numRoom <= 4:# medium room
        fullRoom = 135 * numRoom 
        print("\n\t\t\tYou asked for full room cleaning of", numRoom, "rooms the cost will be", fullRoom, "\n")
    if numRoom > 4: # large room
        fullRoom = 122.50 * numRoom 
        print("\n\t\t\tYou asked for full room cleaning of", numRoom, "rooms the cost will be", fullRoom, "\n")

def floor(cleanType, numRoom):# defining funtion for floors only service
    if numRoom <= 2: # small room
        floor = 35 * numRoom 
        print("\n\t\t\tYou asked for floor cleaning of", numRoom, "floors the cost will be", floor, "\n")
    if numRoom > 2 and numRoom <= 4:# medium room
        floor = 31.50 * numRoom 
        print("\n\t\t\tYou asked for floor cleaning of", numRoom, "floors the cost will be", floor, "\n")
    if numRoom > 4: # large room
        floor = 29.75 * numRoom 
        print("\n\t\t\tYou asked for floor cleaning of", numRoom, "floors the cost will be", floor, "\n")

def wall(cleanType, numRoom):# defining funtion for walls only service
    if numRoom <= 2: # small room
        wall = 75 * numRoom 
        print("\n\t\t\tYou asked for wall cleaning of", numRoom, "wall the cost will be", wall, "\n")
    if numRoom > 2 and numRoom <= 4:# medium room
        wall =  67.50 * numRoom 
        print("\n\t\t\tYou asked for wall cleaning of", numRoom, "wall the cost will be", wall, "\n")
    if numRoom > 4: # large room
        wall = 63.75 * numRoom 
        print("\n\t\t\tYou asked for wall cleaning of", numRoom, "wall the cost will be", wall, "\n")

def dusting(cleanType, numRoom):# defining funtion for walls only service
    if numRoom <= 2: # small room
        dusting = 30 * numRoom 
        print("\n\t\t\tYou asked for the dusting of", numRoom, "room the cost will be", dusting, "\n")
    if numRoom > 2 and numRoom <= 4: # medium room
        dusting = 27 * numRoom 
        print("\n\t\t\tYou asked for the dusting of", numRoom, "room the cost will be", dusting, "\n")
    if numRoom > 4: # large room
        dusting = 25.50 * numRoom 
        print("\n\t\t\tYou asked for the dusting of", numRoom, "room the cost will be", dusting, "\n")

main()

