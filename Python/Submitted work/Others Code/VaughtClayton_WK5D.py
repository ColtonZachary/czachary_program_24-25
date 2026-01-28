###############################
# Clayton Vaught      #########
# CMIS 102 WK 5 Discussion ####
# 30DEC22 #####################
###############################

# this program will calculate your total calorie intake for the day


def main():

    sum = 0
    print("Please enter in how many calories you have eaten today. Enter in c to stop")#c is the sentinel value.
    entry = input()
    count = 0
    while(entry != 'c'):
        cal = eval(entry)
        sum = sum + cal
        print("Please enter in your next amount. Enter in c to stop")
        entry = input()
        count += 1
    total = sum
    print("Your total calorie intake for today was:",total)

    #Zachary Colton, CMIS 102, 2022/12/30
    #Adding average calories per meal
    print("Your average calories per meal is", total/count)

main()
