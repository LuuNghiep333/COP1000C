#include <iostream>
#include <string> 
#include <algorithm>
using namespace std;

void mode (string &pick, string &vote);
void quiz (int question, string &answer);
void practice (string &guess, int &score);
void test (string &guess, int &score);
void asianTest(string &guess, int &score);

int main()
{
    string vote, pick, guess;
    int score;
    cout << "Welcome to the Quiz about Ancient China" << endl;
    cout << "Ready for the Game? (Y/N): ";
    cin >> vote;
    transform(vote.begin(), vote.end(), vote.begin(), ::tolower);
    if (vote == "y")
    mode (pick, vote);
    else if (vote == "n")
    {
        cout << "Good! You should have ANOTHER TEST" << endl;
        asianTest (guess, score);
    }
    else 
    {
        cout << "\nHaiz... CANNOT BELIEVE!" << endl;
        cout << "WHY '" << vote <<"' IN Y/N QUIZ?!" << endl;
    }
    return 0;
}

void mode(string &pick, string &vote)
{
    string guess;
    int question, score;
    int attempt = 0;
    cout << "\nPick Your Test" << endl;
    cout << "a. Practice\nb. Test" << endl;
    cout << "Your Decision: ";
    cin >> pick;
    transform(pick.begin(), pick.end(), pick.begin(), ::tolower);
    if (pick == "a")
    {
        cout << "Ohh... Hokay. Don't Fail!" << endl;
        do
        {
            attempt++ ;
            practice (guess, score);
            cout << "Attempts: " << attempt << endl;
            cout << "\nAnother Practice? (Y/N): ";
            cin >> vote;
            transform(vote.begin(), vote.end(), vote.begin(), ::tolower);
        }
        while (vote == "y");
    }
    else if (pick == "b")
    {
        cout << "Glad You Pick That! Good Luck!" << endl;
        test(guess, score);
    }
    else if (pick == "n")
    {
        cout << "Oh?! Then, Welcome to Asian Test. Enjoy!" << endl;
        asianTest(guess, score);
    }
    else 
    {
        cout << "'" << pick <<"' ?! Wrong Inputs!" << endl;
        mode(pick, vote);
    }
}

void quiz(int question, string &answer)
{   
    string display[10][6]
    {
        // Question 1
        {"\nRiver, known as the Cradle of Chinese Civilization", "Mekong", "Yangtze", "Salween", "Huang He", "d"},
        // Question 2
        {"\nMountain, known as the Southern Border of Ancient China", "Himalaya", "Andes", "Gongga", "Daxue", "a"},
        // Question 3
        {"\nDesert, known as the 'Sea of Death'", "Ordos", "Gobi", "Taklamakan", "Badain Jaran", "c"},
        // Question 4
        {"\nFirst Dynasty began to build the Great Wall", "Ming", "Qin", "Tang", "Han", "b"},
        // Question 5
        {"\nBorder between Southern and Northern China", "Yangtze River", "Himalaya", "The Great Wall", "Tumen River", "a"},
        // Question 6
        {"\nMain crops, grown on the south bank of the Yangtze River", "Barley", "Millet", "Rice", "Corn", "c"},
        // Question 7
        {"\nEthnic Group, lived in the Gobi Desert and raided Ancient China", "Indians", "Kazakhs", "Uyghurs", "Mongols", "d"},
        // Question 8 
        {"\nIn which City is the 'Forbidden City' today?", "Wuhan", "Shanghai", "Beijing", "Chengdu", "c"},
        // Question 9
        {"\nWhich Border was the Great Wall located on?", "Eastern", "Southern", "Western", "Northern", "b"},
        // Question 10
        {"\nWhere is China, seriously???", "In Asia", "In the text ", "On the Screen", "All of the above", "a"}
    };
    cout << display[question][0] << endl;
    cout << "a. " << display[question][1] << endl;
    cout << "b. " << display[question][2] << endl;
    cout << "c. " << display[question][3] << endl;
    cout << "d. " << display[question][4] << endl;
    answer = display[question][5];
}

void practice(string &guess, int &score)
{
    string answer;
    int question;
    score = 0;
    for (int question = 0; question < 10; question++)
    {
        quiz (question, answer);
        cout << "Your Guess: ";
        cin >> guess;
        transform(guess.begin(), guess.end(), guess.begin(), ::tolower);
        if (guess == answer)
        {
            score++;
            cout << "You Are Correct!" << endl;
        }
        else
        {
            cout << "\nIncorrect Answer!" << endl;
            cout << "Try Again: ";
            cin >> guess;
            transform(guess.begin(), guess.end(), guess.begin(), ::tolower);
            if (guess == answer)
            {
                score++;
                cout << "\nFine… You Obtain +1" << endl;
            }
            else if (guess != "a" && guess != "b" && guess != "c" && guess != "d")
            {
                score--;
                cout << "\nSerious?!" << endl;
            }
            else
            {
                cout << "\nIncorrect Answer!" << endl;
                cout << "The Answer was " << answer <<endl;
            }
        }
    }
    cout << "\nHighest Score: " << score << endl;
}

void test(string &guess, int &score)
{
    string answer;
    int question;
    score = 0;
    for (int question = 0; question < 10; question++)
    {
        quiz (question, answer);
        cout << "Your Guess: ";
        cin >> guess;
        transform(guess.begin(), guess.end(), guess.begin(), ::tolower);
        if (guess == answer) score++;
    };
    cout << "\nAnswer Review: ";
    for (int question = 0; question < 10; question++)
    {
        quiz (question, answer);
        cout <<"Answer: " << answer << endl;
    }
    cout << "\nOverall Score: " << score << endl;
}

void asianTest(string &guess, int &score)
{
    int question;
    string answer;
    score = 0;
    do
    {
        for (int question = 0; question < 10; question++)
        {
            quiz (question, answer);
            cout << "Your Guess: ";
            cin >> guess;
            transform(guess.begin(), guess.end(), guess.begin(), ::tolower);
            if (guess == answer) score++;
            else score--;
        }
        if (score <= 8) 
        cout << "\nHOW YOU GET " << score << " IN THIS TEST?!?!" << endl;
        else if (score <= 9)
        cout << "\nOkay... WHY NOT 10!?" << endl;
    }
    while (score < 10);
    cout << "\nNice... Next time, NO REFUSE!" << endl;
    cout << "I will send you to THIS TEST AGAIN!" << endl;
}
