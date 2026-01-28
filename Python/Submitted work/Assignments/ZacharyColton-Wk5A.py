#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/25/2022 ##############
#############################

#this program is used to compute the weighted 
#average grade for each student in a group of four students


def main():
    compute()
    
def compute():
    allStudents = ["Jada", "Cody", "Zuma", "John"] #list with all the students
    #choice = float(input(("\n\t\t\tWhat student would you like to add info on?:\n\t\t\t1. Jada\n\t\t\t2. Cody\n\t\t\t3. Zuma\n\t\t\t4. John\n\t\t\t")))

    print("\n\t\t\t", allStudents[0], "Information\n\n")
    jgradeA = int(input("\t\t\tEnter Assignment Grade: "))
    jgradeD = int(input("\t\t\tEnter Discussion Grade: "))
    jgradeQ = int(input("\t\t\tEnter Quiz Grade: "))
#computing weighted grades
    jgradeD = .20 * jgradeD #discussion grade
    jgradeA = .35 * jgradeA #assignment grade
    jgradeQ = .45 * jgradeQ #quiz grade
    jadaGrade = jgradeD + jgradeA + jgradeQ
    print("Jada's grade is", jadaGrade)
    
    print("\n\t\t\t", allStudents[1], "Information\n\n")
    cgradeA = int(input("\t\t\tEnter Assignment Grade: "))
    cgradeD = int(input("\t\t\tEnter Discussion Grade: "))
    cgradeQ = int(input("\t\t\tEnter Quiz Grade: "))
#computing weighted grades
    cgradeD = .20 * cgradeD #discussion grade
    cgradeA = .35 * cgradeA #assignment grade
    cgradeQ = .45 * cgradeQ #quiz grade
    codyGrade = cgradeD + cgradeA + cgradeQ
    print("Cody's grade is", codyGrade)
    
    print("\n\t\t\t", allStudents[2], "Information\n\n")
    zgradeA = int(input("\t\t\tEnter Assignment Grade: "))
    zgradeD = int(input("\t\t\tEnter Discussion Grade: "))
    zgradeQ = int(input("\t\t\tEnter Quiz Grade: "))
#computing weighted grades
    zgradeD = .20 * zgradeD #discussion grade
    zgradeA = .35 * zgradeA #assignment grade
    zgradeQ = .45 * zgradeQ #quiz grade
    zumaGrade = zgradeD + zgradeA + zgradeQ
    print("Zuma's grade is", zumaGrade)
    
    print("\n\t\t\t", allStudents[3], "Information\n\n")
    gradeA = int(input("\t\t\tEnter Assignment Grade: "))
    gradeD = int(input("\t\t\tEnter Discussion Grade: "))
    gradeQ = int(input("\t\t\tEnter Quiz Grade: "))
#computing weighted grades
    gradeD = .20 * gradeD #discussion grade
    gradeA = .35 * gradeA #assignment grade
    gradeQ = .45 * gradeQ #quiz grade
    johnGrade = gradeD + gradeA + gradeQ
    print("John's grade is", johnGrade)

    highestGrade = -1 #declaring variable for the for loop 
                
    allGrades = [jadaGrade, codyGrade, zumaGrade, johnGrade] #adding overall grades to an array
    print("\n\t\t\tEveryones grades are here: ",  allGrades, "\n")
    allGrades.sort() # sorting allGrades for proper output with if/elif statements
    highestName = allGrades[-1] # putting the highest grade name into highestName
    for successively in allGrades: #for loop for finding highest grade
        if successively > highestGrade:
            highestGrade = successively
    # if statements for outputting to user the person with the highest grade
    if highestName == jadaGrade:
        print("The highest grade is Jada with a", highestGrade, "\n")
    elif highestName == codyGrade:
        print("The highest grade is Cody with a", highestGrade, "\n")
    elif highestName == zumaGrade:
        print("The highest grade is Zuma with a", highestGrade, "\n")
    elif highestName == johnGrade:
        print("The highest grade is John with a", highestGrade, "\n")
    
main()
