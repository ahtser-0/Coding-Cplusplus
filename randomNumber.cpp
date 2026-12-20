#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    srand(time(0)); //For random numbers
    int guessed_number; //Variables for user to enter the guessed number
    int score = 0; //To store the score
    int winScore = 5;
    
    //For loop has been used to loop so the users will be 
    // asked to enter the guessing number multiple times
    for(int i = 0; i < winScore; i++){
        int random_number = rand() % 11; //This variable stores the random number that generates from 0 to 10. 
        cout << "Please guess a number between 0 to 10: ";
        cin >> guessed_number;
        //This if statement checks between 0 and 10
        if (guessed_number > 0 && guessed_number < 10){
            //If the previous statement is true then the second if statement runs
            //And, if the random number is equal to the user guessed number then player wins and a score is added
            if (random_number == guessed_number){
                cout << "You have guessed the number: " << endl;
                score += 1;
                cout << "Score: " << score << endl;
            }
            cout << "Random number is: " << random_number << endl;
        }
        //If the statement is not true then this function runs...
        else{
            cout << "Please enter number between 0 and 10 only." << endl;
            exit(0);
        }
    }
}