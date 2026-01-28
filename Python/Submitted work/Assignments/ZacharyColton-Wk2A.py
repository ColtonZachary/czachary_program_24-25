# Zachary, Colton CMIS 102 2022\12\16

# computing the weekly pay for a paper carrier
def main():
    print("\n\tZachary Colton CMIS 102 2022_12_16")

# defining constants for the paper route 
    paperCost = 1.25 
    comAmount = 0.75 #commission amount 93 cents per $1.25

# prompting the user for input 
    paperNum = float(input("\n\t\t\tHow many papers are delivered on the route?\n\t\t\t"))
    paperDays = float(input("\t\t\tHow many days a week is the paper delivered?\n\t\t\t"))
    tips = float(input("\t\t\tHow much in tips do you make per week?\n\t\t\t"))

# applying proper mathematics 
    paperWk = paperNum * paperDays #how many papers per week  
    salary = (comAmount * paperCost) * paperWk
    profit = salary + tips #total amount made per week

# displaying information to user 
# the format() function limits the float to a certian amont behind the decimal point 
    print("\n\n\t\t\tThe total amount of papers per week are: ", format(paperWk, '.0f'), "\n")
    print("\t\t\tSalary per week is: $", format(salary, '.2f'),"\n")
    print("\t\t\tTotal tips per week are: $", format(tips, '.2f'), "\n")
    print("\t\t\tYour total profit made for the week is: $", format(profit, '.2f'), "\n")

main()
