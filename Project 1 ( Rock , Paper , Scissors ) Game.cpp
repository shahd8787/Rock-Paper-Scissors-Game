#include<iostream>
#include<string>

using namespace std;

enum eNCheckWin { PlayerWinner = 1, ComputerWinner = 2, Draw = 3 };

enum eNchoice { stone = 1, paper = 2, scissors = 3 };

int readpositivenum(string maseage)
{
    int num = 0;

    do
    {
        cout << maseage << endl;
        cin >> num;

    } while (num < 0);
    return num;
}

int RandomFunction(int from, int to)
{
    int RandFun = rand() % (to - from + 1) + from;
    return RandFun;
}

int RoundGame()
{
    int RoundNum = readpositivenum("How Many Round Do You Want 1 to 10 ");

    return RoundNum;
}

int GetPlayerChoice()
{
    int playerchoice = readpositivenum("Please Choich : [1] Stone, [2] Paper, [3] scissor ?");
    return playerchoice;
}

int GetComputerchoice()
{
    int compchoice = RandomFunction(1, 3);
    return compchoice;
}

eNCheckWin CheckWinner(int playerchoice, int CompChoice)
{
    if (playerchoice == 1 && CompChoice == 2) {
        system("color 4F");
        cout << "\a";
        return eNCheckWin::ComputerWinner;
    }
    else if (playerchoice == 2 && CompChoice == 1) {
        system("color 2F");
        return eNCheckWin::PlayerWinner;
    }
    else if (playerchoice == 1 && CompChoice == 3) {
        system("color 2F");
        return eNCheckWin::PlayerWinner;
    }
    else if (playerchoice == 3 && CompChoice == 1) {
        system("color 4F");
        return eNCheckWin::ComputerWinner;
    }
    else if (playerchoice == 2 && CompChoice == 3) {
        system("color 4F");
        return eNCheckWin::ComputerWinner;
    }
    else if (playerchoice == 3 && CompChoice == 2) {
        system("color 2F");
        return eNCheckWin::PlayerWinner;
    }
    else {
        cout << system("color 6F");
        return eNCheckWin::Draw;
    }
}

string Roundwin(int playerchoice, int CompChoice)
{
    if (CheckWinner(playerchoice, CompChoice) == eNCheckWin::ComputerWinner)
        return "computer winner ";
    else if (CheckWinner(playerchoice, CompChoice) == eNCheckWin::PlayerWinner)
        return "player winner ";
    else
        return "no winner ";
}

string transplayerchoi(int pchoice)
{
    if (pchoice == 1)
        return "stone";
    else if (pchoice == 2)
        return "paper";
    else if (pchoice == 3)
        return "scissors";
}

string transcompchoi(int cchoice)
{
    if (cchoice == 1)
        return "stone";
    else if (cchoice == 2)
        return "paper";
    else if (cchoice == 3)
        return "scissors";
}

void PrintRound(int playerchoice, int CompChoice)
{
    string rw = Roundwin(playerchoice, CompChoice);
    string cc = transcompchoi(CompChoice);
    string pc = transplayerchoi(playerchoice);

    cout << "                                      " << endl;
    cout << "Computer Choice : " << cc << endl;
    cout << "Player Choice : " << pc << endl;
    cout << "Round Winner : " << rw << endl;
    cout << "___________________________________ " << endl;
}

void PrintGameOver()
{
    cout << "                                 __________________________________________________" << endl;
    cout << "                                                                                   " << endl;
    cout << "                                                    +++ Game Over +++                   " << endl;
    cout << "                                                                                   " << endl;
    cout << "                                 __________________________________________________" << endl;
}

void Restscreen()
{
    system("cls");
    system("color 0F");
}

bool PlayAgain(int RoundNum)
{
    char doplay;
    cout << "do you want play agian ? Y / N" << endl;
    cin >> doplay;
    if (doplay == 'y' || doplay == 'Y')
        return true;
    else
        return false;
}

void StartGame(int RoundNum)
{

    for (int i = 1; i <= RoundNum; i++)
    {
        cout << "                                      " << endl;
        cout << " Round [ " << i << " ] Begins " << endl;
        cout << "                                      " << endl;
        cout << " _____________Round [ " << i << " ]______________  " << endl;
        PrintRound(GetPlayerChoice(), GetComputerchoice());


    }
    PrintGameOver();

    if (PlayAgain(RoundNum))
    {
        Restscreen();
        RoundNum = RoundGame();
        for (int i = 1; i <= RoundNum; i++)
        {
            cout << "                                      " << endl;
            cout << "Round [ " << i << " ] Begins " << endl;
            cout << "                                      " << endl;
            cout << "_____________Round [ " << i << " ]______________  " << endl;
            PrintRound(GetPlayerChoice(), GetComputerchoice());
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));
    StartGame(RoundGame());
    return 0;
}