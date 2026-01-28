#HeiselSophia_CMIS102_1/ /23
#This program will extend the entered list of number
def main():
    numlist= []
    num = input("Enter 5 or numbers, Enter 0 to quit: ")
#Prompt user for numbers
    while(num != "0"):
        num1 = str(num)
        numlist.append(num1)
        num = input("Enter 5 or more numbers, Enter 0 to quit: ")

#modifies array
    for extend in(numlist):
        num2 = ['1','2','3']
        numlist.extend(num2)
#displays modified array
        print("The extended number list: ",numlist)
        break

#ZacharyColton, CMIS 102 01/08/2023
#adding one element to numlist array

    numCZ = '45'
    numlist.extend(numCZ)
    print("It has changed to:", numlist)


main()
    
