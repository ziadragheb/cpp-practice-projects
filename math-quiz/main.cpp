// Math quiz - console arithmetic quiz.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

enum enlevel {easy=1, medium=2, hard=3 ,mix=4};
enum enoperation { addition = 1, subtraction = 2, multiplication = 3, division = 4, mixoperation = 5 };
enum enResult { correct = 1, wrong = 2 };

int Askuserhowmanyquestions()
{
    int numberofquestions;
    cout << "How many questions do you want to answer? ";
    cin >> numberofquestions;
	return numberofquestions;
}

enlevel Askuserlevel()
{
    int level;
    cout << "Choose the level of difficulty: [1] Easy [2] Medium [3] Hard [4] Mix\n";
    cin >> level;
    return (enlevel)level;
}

enoperation Askuseroperation()
{
    int operation;
    cout << "Choose the operation: [1] Addition [2] Subtraction [3] Multiplication [4] Division [5] Mix\n";
    cin >> operation;
    return (enoperation)operation;
}

int Randomnumber(int from, int to)
{


    int randnumb = rand() % (to - from + 1) + from;


    return randnumb;


}


int generatenumber(enlevel level)
{
    int from, to;
    switch (level)
    {
    case easy:
        from = 1;
        to = 10;
        break;
    case medium:
        from = 20;
        to = 50;
        break;
    case hard:
        from = 50;
        to = 150;
        break;
    default:
        from = 1;
        to = 150;
        break;
    }
    return Randomnumber(from, to);
}

enoperation getrandomoperation(enoperation operation)
{
    if (operation == mixoperation)
    {
        return (enoperation)Randomnumber(1, 4);
    }
    else
        return operation;
}

int calculate(enoperation operation, int num1, int num2)
{
    switch (operation)
    {
    case addition:
        return num1 + num2;
        break;
    case subtraction:
        return num1 - num2;
        break;
    case multiplication:
        return num1 * num2;
        break;
    case division:
        return num1 / num2;
        break;
    default:
        return 0;
        break;
    }
}

string getoperation(enoperation operation)
{
    switch (operation)
    {
    case addition:
        return "+";
        break;
    case subtraction:
        return "-";
        break;
    case multiplication:
        return "*";
        break;
    case division:
        return "/";
        break;
    default:
        return "";
        break;
    }
}
enResult AskQestion(enlevel level, enoperation operation)
{
	int num1 = generatenumber(level);
	int num2 = generatenumber(level);

	enoperation op = getrandomoperation(operation);

	int result = calculate(op, num1, num2);
	cout << "What is " << num1 << " " << getoperation(op) << " " << num2 << "? ";
	int useranswer;
	cin >> useranswer;
	if (useranswer == result)
		return correct;

	else
		return wrong;
}

void showscreen(enResult result)
{
    if (result == correct)
        system("color 2F");
    else
        system("color 4F");
	cout << '\a';
}

void playQuizRounds(int numberofquestions, enlevel level, enoperation operation, int &correctanswers,int &wronganswers)
{
    
    for (int i = 0; i < numberofquestions; i++)
    {
        enResult result = AskQestion(level, operation);
        if (result == correct)
            correctanswers++;
		else wronganswers++;
        showscreen(result);
    }
    cout << "You got " << correctanswers << " out of " << numberofquestions << " questions correct." << endl;
	cout << "you got " << wronganswers << " out of " << numberofquestions << " questions wrong." << endl;
}


void Finalresults(int correctanswers, int wronganswers)
{
    cout << "Final results: " << endl;
    if (correctanswers > wronganswers)
        cout << "Congratulations! You won the quiz!" << endl;
    else if (correctanswers < wronganswers)
        cout << "Better luck next time! You lost the quiz." << endl;
    else
		cout << "It's a tie! You have an equal number of correct and wrong answers." << endl;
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

	int correctanswers = 0;
	int wronganswers = 0;
    do {
       

        playQuizRounds(Askuserhowmanyquestions(), Askuserlevel(), Askuseroperation(), correctanswers, wronganswers);
		Finalresults(correctanswers, wronganswers);
	} while (playagain());


	cout << "Thank you for playing the quiz! Goodbye!" << endl;
	return 0;
}

