#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Question {
    string question;
    vector<string> options;
    int correctAnswer; // Index of the correct answer
};

class KBCGame {
private:
    vector<Question> questions;
    int score;

public:
    KBCGame() : score(0) {
        // Initialize questions
        questions.push_back({"Which planet is known as the Red Planet?", {"1. Earth", "2. Mars", "3. Jupiter", "4. Saturn"}, 1});
        questions.push_back({"Who wrote 'Romeo and Juliet'?", {"1. Charles Dickens", "2. Mark Twain", "3. William Shakespeare", "4. Jane Austen"}, 2});
        questions.push_back({"What is the largest ocean on Earth?", {"1. Atlantic Ocean", "2. Indian Ocean", "3. Arctic Ocean", "4. Pacific Ocean"}, 3});
        questions.push_back({"What is the chemical symbol for gold?", {"1. Au", "2. Ag", "3. Pb", "4. Fe"}, 0});
        questions.push_back({"Who painted the Mona Lisa?", {"1. Vincent van Gogh", "2. Pablo Picasso", "3. Leonardo da Vinci", "4. Claude Monet"}, 2});
        questions.push_back({"What is the capital of France?", {"1. Berlin", "2. Madrid", "3. Paris", "4. Rome"}, 2});
        questions.push_back({"What is the hardest natural substance on Earth?", {"1. Gold", "2. Diamond", "3. Iron", "4. Platinum"}, 1});
        questions.push_back({"Who discovered penicillin?", {"1. Marie Curie", "2. Alexander Fleming", "3. Louis Pasteur", "4. Albert Einstein"}, 1});
        questions.push_back({"What is the largest mammal?", {"1. Elephant", "2. Blue Whale", "3. Giraffe", "4. Hippopotamus"}, 1});
        questions.push_back({"What is the main ingredient in guacamole?", {"1. Tomato", "2. Avocado", "3. Onion", "4. Pepper"}, 1});
        questions.push_back({"What is the boiling point of water?", {"1. 90°C", "2. 100°C", "3. 80°C", "4. 120°C"}, 1});
        questions.push_back({"What is the largest continent?", {"1. Africa", "2. Asia", "3. Europe", "4. North America"}, 1});
        questions.push_back({"Who was the first person to walk on the moon?", {"1. Yuri Gagarin", "2. Neil Armstrong", "3. Buzz Aldrin", "4. John Glenn"}, 1});
        questions.push_back({"What is the capital of Japan?", {"1. Beijing", "2. Seoul", "3. Tokyo", "4. Bangkok"}, 2});
        questions.push_back({"What is the smallest country in the world?", {"1. Monaco", "2. Vatican City", "3. San Marino", "4. Liechtenstein"}, 1});
        questions.push_back({"What is the main language spoken in Brazil?", {"1. Spanish", "2. Portuguese", "3. French", "4. English"}, 1});
        questions.push_back({"What is the currency of the United Kingdom?", {"1. Euro", "2. Pound Sterling", "3. Dollar", "4. Yen"}, 1});
        questions.push_back({"What is the largest desert in the world?", {"1. Sahara", "2. Arabian", "3. Gobi", "4. Kalahari"}, 0});
        questions.push_back({"What is the primary gas found in the Earth's atmosphere?", {"1. Oxygen", "2. Carbon Dioxide", "3. Nitrogen", "4. Hydrogen"}, 2});
        questions.push_back({"Who painted the Sistine Chapel ceiling?", {"1. Raphael", "2. Michelangelo", "3. Donatello", "4. Leonardo da Vinci"}, 1});
        questions.push_back({"What is the speed of light?", {"1. 300,000 km/s", "2. 150,000 km/s", "3. 450,000 km/s", "4. 600,000 km/s"}, 0});
            }

    void play() {
        cout << "Welcome to Kaun Banega Crorepati!" << endl;
        for (size_t i = 0; i < questions.size(); ++i) {
            askQuestion(questions[i]);
        }
        cout << "Your total score is: " << score << endl;
    }

    void askQuestion(const Question& q) {
        cout << q.question << endl;
        for (const auto& option : q.options) {
            cout << option << endl;
        }
        cout << "Enter your answer (1-4): ";
        int answer;
        cin >> answer;

        if (answer - 1 == q.correctAnswer) {
            cout << "Correct answer!" << endl;
            score += 100; // Increment score for correct answer
        } else {
            cout << "Wrong answer! The correct answer was: " << q.options[q.correctAnswer] << endl;
        }
        cout << endl; // Add a new line for better readability
    }
};

int main() {
    KBCGame game;
    game.play();
    return 0;
}
