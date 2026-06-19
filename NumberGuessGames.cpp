#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    int choice,maxRange;
    int secret;
    int x;
    int attempts = 0;

    cout << "=================================\n";
    cout << "      NUMBER GUESSING GAME\n";
    cout << "=================================\n";

    cout << "1. Easy   (1 - 50)\n";
    cout << "2. Medium (1 - 100)\n";
    cout << "3. Hard   (1 - 500)\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    if(choice == 1)
    {
        maxRange = 50;
    }
    else if(choice == 2)
    {
        maxRange = 100;
    }
    else if(choice == 3)
    {
        maxRange = 500;
    }
    else
    {
        cout << "Invalid Choice!";
        return 0;
    }

    srand(time(0));
    secret = rand() % maxRange + 1;

    cout << "\nI have selected a number between 1 and "
         << maxRange << "." << endl;

    do
    {
        cout << "Enter your guess: ";
        cin >> x;

        attempts++;

        if(x > secret)
        {
            cout << "Too High!\n";
        }
        else if(x < secret)
        {
            cout << "Too Low!\n";
        }
        else
        {
            cout << "\nCongratulations!\n";
            cout << "You guessed the correct number.\n";
            cout << "Total Attempts: " << attempts << endl;
        }

    } while(x != secret);

    return 0;
}
