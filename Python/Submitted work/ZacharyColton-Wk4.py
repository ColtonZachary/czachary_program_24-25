#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/20/2022 ##############
#############################

#Zachary Colton CMIS 102 2022/12/23

# This program takes your first and last name then reverses it 

def main():
# defining values to be reversed 
    first = input("\n\t\t\tEnter first name: ")
    last = input("\n\t\t\tEnter last name: ")
    function(first, last)

def function(first, last):
# defining reverse function
# must use join with reversed function for output of a string 
    reverseF = "".join(reversed(first)) 
    reverseL = "".join(reversed(last))
    print(reverseL, reverseF)
    
main()