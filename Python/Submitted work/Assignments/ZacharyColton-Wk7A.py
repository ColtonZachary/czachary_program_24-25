#############################
### Zachary Colton ##########
### CMIS 102 ################
### 01/04/2023 ##############
#############################

#program to collect all the data of a road trip and calculate each person's share of the cost.

def main():
    #prompting the user for how many people were on the trip
    #as well as how long the trip was in days
    people = int(input("\n\t\t\tEnter how many people are on the trip: "))
    days = int(input("\n\t\t\tEnter how many days is the trip: "))
    #creating array for food cost
    foodC = []
    #prompting for input to add to array
    foodI = input("\n\t\t\tAdd costs for food for each day of the trip: $")
    foodE = format(float(foodI), '.2f')
    foodC.append(foodE)
    #while loop for adding input into foodC
    while len(foodC) < days:
        foodI = input("\n\t\t\tAdd costs for food for each day of the trip: $")
        foodE = format(float(foodI), '.2f')
        foodC.append(foodE)
    print("\n\t\t\t", foodC)
    #creating array for gas cost
    gasC = []
    #prompting for input to add to array
    gasI = input("\n\t\t\tAdd costs for gas for each day of the trip: $")
    gasE = format(float(gasI), '.2f')
    gasC.append(gasE)
    #while loop for adding input into gasC
    while len(gasC) < days:
        gasI = input("\n\t\t\tAdd costs for gas for each day of the trip: $")
        gasE = format(float(gasI), '.2f')
        gasC.append(gasE)
    print("\t\t\t", gasC)
    #calculations for each persons share of the trip
    #writing for loop to calculate the sum of food costs
    fSum = 0
    for pos in range(len(foodC)):
        foodC[pos] = float(foodC[pos])
        fSum += foodC[pos]
    print("\n\t\t\tThe sum of your food costs is: $",fSum) #printing the sum of food costs
    #writing for loop to calculate the sum of gas costs
    gSum = 0
    for pos in range(len(gasC)):
        gasC[pos] = float(gasC[pos])
        gSum += gasC[pos]
    print("\t\t\tThe sum of your gas costs is: $",gSum) #printing the sum of gas costs 
    #adding together fSum and gSum for the full cost of the trip and printing it
    totalCost =  fSum + gSum
    print("\t\t\tThe total cost of the trip is: $",totalCost)
    #calculating the average cost each person owes for the trip and printing it
    print("\t\t\tThe average cost each person owes for the trip is: $",format(totalCost / people, '.2f'))
    #clearing all arrays for next use
    foodC.clear()
    gasC.clear()
    
main()