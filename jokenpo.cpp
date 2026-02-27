#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <cctype>

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    std::cout << "Rock vs Paper -> Paper Wins\n";
    std::cout << "Rock vs Scissor -> Rock Wins\n";
    std::cout << "Paper vs Scissor -> Scissor Wins\n\n";

    int userWins = 0;
    int compWins = 0;
    int draws = 0;

    while (true) {
        try {
            std::cout << "1 for Rock / 2 for Paper / 3 for Scissors\n";
            int user;
            std::string input;
            std::getline(std::cin, input);
            user = std::stoi(input);
            int computer = std::rand() % 3 + 1;

            while (user > 3 || user < 1) {
                std::cout << "Please insert 1, 2 or 3.\n";
                std::cout << "1 for Rock / 2 for Paper / 3 for Scissors\n";
                std::getline(std::cin, input);
                user = std::stoi(input);
                computer = std::rand() % 3 + 1;
            }

            std::string userChoice;
            if (user == 1) userChoice = "Rock";
            else if (user == 2) userChoice = "Paper";
            else if (user == 3) userChoice = "Scissors";

            std::string compChoice;
            if (computer == 1) compChoice = "Rock";
            else if (computer == 2) compChoice = "Paper";
            else if (computer == 3) compChoice = "Scissors";

            std::cout << "Your choice was " << userChoice << "\n";
            std::cout << "Computer's choice was " << compChoice << "\n";

            if (user == computer) {
                std::cout << "It's a DRAW!\n";
                draws++;
            } else if ((user == 1 && computer == 2) || (user == 2 && computer == 3) || (user == 3 && computer == 1)) {
                std::cout << "I won. Better luck next time.\n";
                compWins++;
            } else if ((user == 1 && computer == 3) || (user == 2 && computer == 1) || (user == 3 && computer == 2)) {
                std::cout << "YOU WIN! Congrats!\n";
                userWins++;
            }

            std::cout << "\n--- SCORE ---\n";
            std::cout << "You: " << userWins << " | Computer: " << compWins << " | Draws: " << draws << "\n";
            std::cout << "-------------\n\n";

            std::cout << "Play again? Y or N\n";
            std::string again;
            std::getline(std::cin, again);

            if (again.empty() || std::tolower(again[0]) != 'y') {
                std::cout << "Thanks for playing!\n";
                break;
            }
        } catch (const std::invalid_argument&) {
            std::cout << "Please insert 1, 2 or 3.\n";
        } catch (const std::out_of_range&) {
            std::cout << "Please insert 1, 2 or 3.\n";
        }
    }

    return 0;
}

// https://www.codeconvert.ai/python-to-c++-converter?id=a556fea1-9a68-4d84-8ec0-cd9b8b5a75ca