// Rock, paper, scissors - console game.
//

#include <iostream>

#include <cstdlib>
#include <ctime>
using namespace std;
enum enchoice {stone = 1, paper =2, scissors=3};
enum enWinner { playerwin=1, computerwin=2, draw=3 };

int askuserthemanyrounds()
{
	int round;
    cout << "how many rounds do you want to play?" << endl;
    cin >> round;
	return round;
}

string choiceToString(enchoice choice)
{
    switch (choice)
    {
    case stone:
        return "stone";
    case paper:
        return "paper";
    case scissors:
        return "scissors";
    default:
        return "unknown";
    }
}

void rulesOfgame(enchoice playerchoice,enchoice computerchoice)
{

   
    if (playerchoice == stone && computerchoice == scissors)
    {
		cout << "the player choice is "<< choiceToString(playerchoice) << endl;
		cout << "the computer choice is "<< choiceToString(computerchoice) << endl;
		cout << "Result : You Win" << endl;
        
    }
    else if (playerchoice == paper && computerchoice == stone)
    {
        cout << "the player choice is "<< choiceToString(playerchoice) << endl;
		cout << "the computer choice is "<< choiceToString(computerchoice) << endl;
        cout << "Result : You Win" << endl;
    }
    else if (playerchoice == scissors && computerchoice == paper)
    {
        cout << "the player choice is "<< choiceToString(playerchoice) << endl;
		cout << "the computer choice is "<< choiceToString(computerchoice) << endl;
        cout << "Result : You Win" << endl;
    }
    else if (playerchoice == computerchoice)
    {
        cout << "the player choice is " << choiceToString(playerchoice) << endl;
		cout << "the computer choice is " << choiceToString(computerchoice) << endl;
        cout << "Result : Draw" << endl;
    }
    else
    {
        cout << "the player choice is " << choiceToString(playerchoice)  << endl;
		cout << "the computer choice is " << choiceToString(computerchoice) << endl;
        cout << "Result : You Lose" << endl;
	}


}



int Randomnumber(int from, int to)
{


    int randnumb = rand() % (to - from + 1) + from;


    return randnumb;


}


enchoice readplayerchoice()
{
    int playerchoice;
    cout << "enter your choice: [1] for stone, [2] for paper, [3] for scissors" << endl;
    cin >> playerchoice;
    return (enchoice)playerchoice;
}


enchoice readcomputerchoice()
{
    int computerchoice = Randomnumber(1, 3);
    return (enchoice)computerchoice;
}

enWinner whoiswinner(enchoice playerchoice, enchoice computerchoice)
{
    if (playerchoice == stone && computerchoice == scissors)
    {
        return playerwin;
    }
    else if (playerchoice == paper && computerchoice == stone)
    {
        return playerwin;
    }
    else if (playerchoice == scissors && computerchoice == paper)
    {
        return playerwin;
    }
    else if (playerchoice == computerchoice)
    {
        return draw;
    }
    else
    {
        return computerwin;
    }
}

void ShowRoundScreen(enWinner winner)
{
    if (winner == computerwin)
    {
        system("color 4F"); // أحمر []
        cout << '\a';       // جرس
    }
    else if (winner == playerwin)
    {
        system("color 2F"); // أخضر []
    }
    else
    {
        system("color 07"); // عادي
    }
}

enWinner playround()
{
    enchoice playerchoice = readplayerchoice();
    enchoice computerchoice = readcomputerchoice();
    rulesOfgame(playerchoice, computerchoice);
	
    enWinner winner = whoiswinner(playerchoice, computerchoice);
	ShowRoundScreen(winner);
	return winner;


}



void playgamerounds(int round,int &playewins,int &computerwins,int &draws)
{
    for (int i = 0; i < round; i++)
    {
        enWinner winner = playround();
        if (winner == playerwin)
        {
            playewins++;
        }
        else if (winner == computerwin)
        {
            computerwins++;
        }
        else
        {
            draws++;
        }
	}
    
}

void showFinalResults(int playewins, int computerwins, int draws)
{
    cout << "final results: " << endl;
    cout << "player wins: " << playewins << endl;
    cout << "computer wins: " << computerwins << endl;
    cout << "draws: " << draws << endl;
   
}


bool playagain()
{
    char choice;
    cout << "do you want to play again? (y/n)" << endl;
    cin >> choice;
    return (choice == 'y' || choice == 'Y');
}

int main()
{
    srand((unsigned)time(NULL));


     
	int playewins = 0;
	int computerwins = 0;
	int draws = 0;
    int round = askuserthemanyrounds();

    playgamerounds(round , playewins, computerwins, draws);

	showFinalResults(playewins, computerwins, draws);

    while (playagain())
    {
        playewins = 0;
        computerwins = 0;
        draws = 0;
        round = askuserthemanyrounds();
        playgamerounds(round, playewins, computerwins, draws);
        showFinalResults(playewins, computerwins, draws);
    }
	cout << "thank you for playing! Game Over " << endl;

	return 0;

}