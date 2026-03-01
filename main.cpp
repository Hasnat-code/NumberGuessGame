#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int difficulty;
    int maxAttempts;
    cout<<"Select the difficulty level: "<<endl;
    cout<<"1- Dfficult(5 attempts)"<<endl;
    cout<<"2- Medium(7 attempts )"<<endl;
    cout<<"3- Easy(10 attempts)"<<endl;
    cin>>difficulty;
    if(difficulty == 1) {
        maxAttempts = 5;
    }
    else if(difficulty == 2) {
        maxAttempts = 7;
    }
    else if(difficulty == 3) {
        maxAttempts = 10;
    }
    else {
        cout<<"invalid choice defauling to easy"<<endl;
        maxAttempts = 10;
    }
    int guess;
    int attempts=0;
    while(attempts < maxAttempts) {
        cout<<endl;
        cout<<"Attempts: "<<attempts+1<<" and maxAttempts "<<maxAttempts<<" "<<endl;
        cin>>guess;
        attempts++;
        if (guess == secretNumber) {
            cout<<"Congratulations! You guess it in "<<attempts+1<<"with maxattempts "<<maxAttempts<<" attempts "<<endl;
            break;
        }
        if(guess > secretNumber) {
            cout<<"too high"<<endl;
        }
        else {
            cout<<"too low"<<endl;
        }
        if (attempts == maxAttempts && guess != secretNumber) {
            cout<<"Game Over! the number was:  " <<secretNumber<<endl;
        }

    }



}