require 'securerandom'

puts "Rock vs Paper -> Paper Wins"
puts "Rock vs Scissor -> Rock Wins"
puts "Paper vs Scissor -> Scissor Wins"
puts

user_wins = 0
comp_wins = 0
draws = 0

loop do
  begin
    puts "1 for Rock / 2 for Paper / 3 for Scissors"
    user = Integer(gets.chomp)
    computer = SecureRandom.random_number(3) + 1

    while user > 3 || user < 1
      puts "Please insert 1, 2 or 3."
      puts "1 for Rock / 2 for Paper / 3 for Scissors"
      user = Integer(gets.chomp)
      computer = SecureRandom.random_number(3) + 1
    end

    user_choice = case user
                  when 1 then "Rock"
                  when 2 then "Paper"
                  when 3 then "Scissors"
                  end

    comp_choice = case computer
                  when 1 then "Rock"
                  when 2 then "Paper"
                  when 3 then "Scissors"
                  end

    puts "Your choice was #{user_choice}"
    puts "Computer's choice was #{comp_choice}"

    if user == computer
      puts "It's a DRAW!"
      draws += 1
    elsif (user == 1 && computer == 2) || (user == 2 && computer == 3) || (user == 3 && computer == 1)
      puts "I won. Better luck next time."
      comp_wins += 1
    elsif (user == 1 && computer == 3) || (user == 2 && computer == 1) || (user == 3 && computer == 2)
      puts "YOU WIN! Congrats!"
      user_wins += 1
    end

    puts "\n--- SCORE ---"
    puts "You: #{user_wins} | Computer: #{comp_wins} | Draws: #{draws}"
    puts "-------------\n"

    puts "Play again? Y or N"
    again = gets.chomp

    unless again.downcase == "y"
      puts "Thanks for playing!"
      break
    end

  rescue ArgumentError
    puts "Please insert 1, 2 or 3."
  end
end
