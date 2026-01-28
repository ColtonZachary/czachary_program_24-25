#############################
### Zachary Colton ##########
### CMIS 102 ################
### 12/20/2022 ##############
#############################

# this program is a guessing game 

#importing random fuction for generation of a random number
import random

ranNum = random.randint(0,5)
guess = None

attempts = 0 #counting the number of attemps takes to get the right guess

while (guess != ranNum):
    attempts += 1

    guess = int(input("Guess a number between 0-5: "))

    if (guess != ranNum):
        print("\nSorry wrong number please try again\n ")
    else:
        print("Yay you guessed right, Congratulations!\
            \nThanks for playing")
print("It took you",attempts, "to get it right")
if attempts > 4:
    print("Do better")
