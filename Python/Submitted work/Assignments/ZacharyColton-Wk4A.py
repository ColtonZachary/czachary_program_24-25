#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/20/2022 ##############
#############################

# this program is used to compute the cost of house cleaning
# the more rooms that are to be cleaned the cheaper it will be per room
# the defining value for a small amount of rooms is 2 rooms or less, medium is 3-4 room, large is 5 or more
# price for one small amount of rooms with deep clean is 150, light clean is 100
# price for one medium amount of rooms with deep clean is 135, light clean is 90
# price for one large amount of rooms with deep clean is 127.50, light clean is 85


def main():
    #header data
    print("#############################\n### Zachary Colton ##########\n### CMIS 102 ################\n### 12/20/2022 ##############\n#############################")

# prompting user for input to be use later
    numRoom = eval(input("\n\t\t\tHow many rooms are going to be cleaned? ")) #amount of rooms to be cleaned
    print("\n\t\t\tWhat type of cleaning would you like? ")
    print("\t\t\t1: Deep Clean ")
    print("\t\t\t2: Light Clean ")
    cleanType = eval(input("\t\t\t")) #type of cleaning for rooms
# match statement as menu for cleanType
    match cleanType:
        case 1:
            deep(cleanType, numRoom) #defining variables inside full function
        case 2:
           light(cleanType, numRoom) #defining variables inside floor function


def deep(cleanType, numRoom):# defining funtion for deep clean service
    if numRoom <= 2: # small amount of rooms
        deep = 150 * numRoom 
        print("\n\t\t\tYou asked for deep cleaning of", numRoom, "rooms the cost will be $", deep, "\n")
    if numRoom > 2 and numRoom <= 4:# medium amount of rooms
        deep = 135 * numRoom 
        print("\n\t\t\tYou asked for deep cleaning of", numRoom, "rooms the cost will be $", deep, "\n")
    if numRoom > 4: # large amount of rooms
        deep = 127.50 * numRoom 
        print("\n\t\t\tYou asked for deep cleaning of", numRoom, "rooms the cost will be $", deep, "\n")

def light(cleanType, numRoom):# defining funtion for light clean service
    if numRoom <= 2: # small amount of rooms
        light = 100 * numRoom 
        print("\n\t\t\tYou asked for light cleaning of", numRoom, "rooms the cost will be $", light, "\n")
    if numRoom > 2 and numRoom <= 4:# medium amount of rooms
        light = 90 * numRoom 
        print("\n\t\t\tYou asked for light cleaning of", numRoom, "rooms the cost will be $", light, "\n")
    if numRoom > 4: # large amount of rooms
        light = 85 * numRoom 
        print("\n\t\t\tYou asked for light cleaning of", numRoom, "rooms the cost will be $", light, "\n")

main()