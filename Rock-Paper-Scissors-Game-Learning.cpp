#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <limits>

using namespace std;

enum enGameChoice { Rock = 1, Paper = 2, Scissors = 3 };

enum enWinner { Player1 = 1, Computer = 2, Draw = 3 };

struct stRoundInfo {

    short RoundNumber = 0;
    enGameChoice Player1Choice;
    enGameChoice ComputerChoice;
    enWinner Winner;
    string WinnerName;
};

struct stGameResults {

    short GameRound = 0;
    short Player1WinTimes = 0;
    short ComputerWinTimes = 0;
    short DrawTimes = 0;
    enWinner GameWinner;
    string WinnerName = "";
};

int RandomNumber(int From, int To) {

    int RandomNum = rand() % (To - From + 1) + From;
    return RandomNum;
};

enGameChoice GetComputerChoice() {

    return (enGameChoice)RandomNumber(1, 3);
};

enGameChoice ReadPlayer1Choice() {

    short Choice;

    do
    {
        cout << "\nYour Choice: [1]:Rock, [2]:Paper, [3]:Scissors ? \n";

        if (!(cin >> Choice)) {

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            Choice = 0;
        }

    } while (Choice < 1 || Choice > 3);

    return (enGameChoice)Choice;
};

enWinner WhoWonTheRound(stRoundInfo RoundInfo) {

    if (RoundInfo.Player1Choice == RoundInfo.ComputerChoice) {

        return enWinner::Draw;
    }

    switch (RoundInfo.Player1Choice) {

    case enGameChoice::Rock:

        if (RoundInfo.ComputerChoice == enGameChoice::Paper) {

            return enWinner::Computer;
        }

        break;

    case enGameChoice::Paper:

        if (RoundInfo.ComputerChoice == enGameChoice::Scissors) {

            return enWinner::Computer;
        }

        break;

    case enGameChoice::Scissors:

        if (RoundInfo.ComputerChoice == enGameChoice::Rock) {

            return enWinner::Computer;
        }

        break;
    }

    return enWinner::Player1;
};

string WinnerName(enWinner Winner) {

    string arrWinnerName[3] = { "Player1", "Computer", "No Winner (Draw)" };

    return arrWinnerName[Winner - 1];
}

string ChoiceName(enGameChoice Choice) {

    string arrGameChoices[3] = { "Rock", "Paper", "Scissors" };

    return arrGameChoices[Choice - 1];
};

void SetWinnerScreenColor(enWinner Winner) {

    switch (Winner) {

    case enWinner::Player1:

        system("color 2F");
        break;

    case enWinner::Computer:

        system("color 4F");
        cout << "\a";
        break;

    default:

        system("color 6F");
        break;
    }
}

enWinner WhoWonTheGame(short Player1WinTimes, short ComputerWinTimes) {

    if (Player1WinTimes > ComputerWinTimes) {

        return enWinner::Player1;
    }
    else if (ComputerWinTimes > Player1WinTimes) {

        return enWinner::Computer;
    }
    else {

        return enWinner::Draw;
    }
};

stGameResults FillGameResults(int GameRounds, short Player1WinTimes, short ComputerWinTimes, short DrawTimes) {

    stGameResults GameResults;

    GameResults.GameRound = GameRounds;
    GameResults.Player1WinTimes = Player1WinTimes;
    GameResults.ComputerWinTimes = ComputerWinTimes;
    GameResults.DrawTimes = DrawTimes;
    GameResults.GameWinner = WhoWonTheGame(Player1WinTimes, ComputerWinTimes);
    GameResults.WinnerName = WinnerName(GameResults.GameWinner);

    return GameResults;
}

short ReadHowManyRounds() {

    short GameRounds = 1;

    do
    {
        cout << "How Many Rounds 1 to 10 ? \n";

        if (!(cin >> GameRounds)) {

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            GameRounds = 0;
        }

    } while (GameRounds < 1 || GameRounds > 10);

    return GameRounds;
};

void PrintRoundResults(stRoundInfo RoundInfo) {

    cout << "\n============ Round [" << RoundInfo.RoundNumber << "] ============\n\n";

    cout << "Player1 Choice : " << ChoiceName(RoundInfo.Player1Choice) << endl;
    cout << "Computer Choice: " << ChoiceName(RoundInfo.ComputerChoice) << endl;
    cout << "Round Winner   : [" << RoundInfo.WinnerName << "]\n";

    cout << "===================================\n" << endl;
};

stGameResults PlayGame(short HowManyRounds) {

    stRoundInfo RoundInfo;

    short Player1WinTimes = 0, ComputerWinTimes = 0, DrawTimes = 0;

    for (short GameRound = 1; GameRound <= HowManyRounds; GameRound++) {

        cout << "\nRound [" << GameRound << "] begins:\n";

        RoundInfo.RoundNumber = GameRound;
        RoundInfo.Player1Choice = ReadPlayer1Choice();
        RoundInfo.ComputerChoice = GetComputerChoice();
        RoundInfo.Winner = WhoWonTheRound(RoundInfo);
        RoundInfo.WinnerName = WinnerName(RoundInfo.Winner);

        if (RoundInfo.Winner == enWinner::Player1) {

            Player1WinTimes++;
        }
        else if (RoundInfo.Winner == enWinner::Computer) {

            ComputerWinTimes++;
        }
        else {

            DrawTimes++;
        }

        PrintRoundResults(RoundInfo);
    };

    return FillGameResults(HowManyRounds, Player1WinTimes, ComputerWinTimes, DrawTimes);
};

string Tabs(short NumberOfTabs) {

    string t = "";

    for (int i = 1; i <= NumberOfTabs; i++) {

        t += "\t";
    }

    return t;
};

void ShowGameOverScreen() {

    cout << Tabs(2) << "============================================================\n\n";

    cout << Tabs(2) << "                        +++ Game Over +++\n\n";

    cout << Tabs(2) << "============================================================\n\n";
};

void ShowFinalGameResults(stGameResults GameResults) {

    cout << Tabs(2) << "==========================[Game Results]====================\n\n";

    cout << Tabs(2) << "Game Rounds           : " << GameResults.GameRound << endl;

    cout << Tabs(2) << "Player1 won times     : " << GameResults.Player1WinTimes << endl;

    cout << Tabs(2) << "Computer won times    : " << GameResults.ComputerWinTimes << endl;

    cout << Tabs(2) << "Draw times            : " << GameResults.DrawTimes << endl;

    cout << Tabs(2) << "Final Winner          : " << GameResults.WinnerName << endl;

    cout << Tabs(2) << "============================================================\n";

    SetWinnerScreenColor(GameResults.GameWinner);
}

void ResetScreen() {

    system("cls");
    system("color 0F");
}

void StartGame() {

    char PlayAgain = 'Y';

    do
    {
        ResetScreen();

        stGameResults GameResults = PlayGame(ReadHowManyRounds());

        ShowGameOverScreen();

        ShowFinalGameResults(GameResults);

        cout << endl << Tabs(3) << "Do you want to play again? Y/N ? \n";

        cin >> PlayAgain;

    } while (PlayAgain == 'Y' || PlayAgain == 'y');
};

int main() {

    srand((unsigned)time(NULL));

    StartGame();
}
