import random

print("Rock vs Paper -> Paper Wins")
print("Rock vs Scissor -> Rock Wins")
print("Paper vs Scissor -> Scissor Wins")
print()

userWins = 0
compWins = 0
draws = 0

while True:
    try:
        print("1 for Rock / 2 for Paper / 3 for Scissors")
        user = int(input())
        computer = random.randint(1, 3)
        
        while user > 3 or user < 1:
            print("Please insert 1, 2 or 3.")
            print("1 for Rock / 2 for Paper / 3 for Scissors")
            user = int(input())
            computer = random.randint(1, 3)
            
        if user == 1:
            userChoice = "Rock"
        if user == 2:
            userChoice = "Paper"
        if user == 3:
            userChoice = "Scissors"
            
        if computer == 1:
            compChoice = "Rock"
        if computer == 2:
            compChoice = "Paper"
        if computer == 3:
            compChoice = "Scissors"
            
        print(f"Your choice was {userChoice}")
        print(f"Computer's choice was {compChoice}")
        
        if user == computer:
            print("It's a DRAW!")
            draws += 1
            
        elif (user == 1 and computer == 2) or (user == 2 and computer == 3) or (user == 3 and computer == 1):
            print("I won. Better luck next time.")
            compWins += 1
        
        elif (user == 1 and computer == 3) or (user == 2 and computer == 1) or (user == 3 and computer == 2):
            print("YOU WIN! Congrats!")
            userWins += 1
            
        print(f"\n--- SCORE ---")
        print(f"You: {userWins} | Computer: {compWins} | Draws: {draws}")
        print("-------------\n")
            
        print("Play again? Y or N")
        again = input()
        
        if again.lower() != "y":
            print("Thanks for playing!")
            break
            
    except ValueError:
        print("Please insert 1, 2 or 3.")
        
