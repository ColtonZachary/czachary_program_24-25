# Zachary, Colton CMIS 102 2022\12\17

# this program will calculate the time it will take to travel to a given location
road = input("\t\t\tDo you plan on traveling on an Interstate for most of your travel? ")
location = input("\t\t\tWhere do you plan on traveling to? ")
distance = eval(input("\t\t\tWhat is the distance to your location? "))

if road == 'yes' or road == 'Yes':
    iTime = float(distance // 75) #divides the distance with the average speed of an Interstate
# the format() function limits the numbers past the decimal point 
    print("\n\t\t\tYour travel time is about", format(iTime, '.1f'), "Hrs", "Have fun in", location, "\n")
    if iTime > 24: #if time of travel is over 24 hrs
        iTime = iTime // 24 + 8 #adding 8 hrs for a rest period
        print("\n\t\t\tYour travel time is about", format(iTime, '.1f'), "Days with a rest time of 8 hrs", "Have fun in", location, "\n")
elif road == 'no' or road == 'No':
    hTime = float(distance // 45) #divides the distance with the average speed of backroads and highways
    print("\n\t\t\tYour travel time is about", format(hTime, '.1f'), "Hrs", "Have fun in", location, "\n")
    if hTime > 24: #if time of travel is over 24 hrs
        hTime = hTime // 24 + 8 #adding 8 hrs for a rest period
        print("\n\t\t\tYour travel time is about", format(hTime, '.1f'), "Days with a rest time of 8 hrs", "Have fun in", location, "\n")