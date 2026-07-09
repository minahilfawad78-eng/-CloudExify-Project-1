#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    srand(time(0));

    int bestScore = 0;

  
    ifstream file("bestscore.txt");

    if (file.is_open())
    {
        file >> bestScore;
        file.close();
    }

    cout << "=====WELCOME TO====="<<endl;
    cout << " NUMBER GUESSING GAME"<<endl;
    cout << "====================="<<endl;

    if (bestScore == 0){
	
        cout << "No Best Score Yet!"<<endl;}
    else{
	
        cout << "Best Score = " << bestScore << endl;
}
    char choice = 'y';

    while (choice == 'y' || choice == 'Y')
    {
        int level;
        int range;

        cout << endl<<"Choose Difficulty"<<endl;
        cout << "1. Easy"<<endl;
        cout << "2. Medium"<<endl;
        cout << "3. Hard"<<endl;
        cout << "Enter Choice: "<<endl;
        cin >> level;

        if (level == 1)
        {
            range = 50;
        }
        else if (level == 2)
        {
            range = 100;
        }
        else if(level==3)
        {
            range = 200;
        }
        else{
        	range=100;
		}

        int number = rand() % range + 1;

        int guess;
        int attempts = 0;

        cout << "Guess a number between 1 and " << range << endl;

        while (guess != number)
        {
            cout << "Enter Guess: ";
            cin >> guess;

            if (guess < 1 || guess > range)
            {
                cout << "Wrong Range!"<<endl;
                continue;
            }

            attempts++;

            if (guess < number)
            {
                cout << "Too Low"<<endl;
            }
            else if (guess > number)
            {
                cout << "Too High"<<endl;;
            }
        }

        cout << endl<<" This is Correct!"<<endl;
        cout << "Your total Attempts = " << attempts << endl;

       
        if (bestScore == 0 || attempts < bestScore)
        {
            bestScore = attempts;

            ofstream file("bestscore.txt");
            file << bestScore;
            file.close();

            cout << "New Best Score Saved!"<<endl;
        }

        cout << endl<<"Do You want to Play Again? (y/n): ";
        cin >> choice;
    }

    cout << endl<<"Thanks For Playing!"<<endl;

    return 0;
}