#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TOTAL_QUESTIONS 50
#define QUESTIONS_TO_ASK 10

void askQuestion(int index,
                 char questions[][200],
                 char options[][4][100],
                 int answers[],
                 int *score);

int main()
{
    printf("HEllo");
    srand(time(NULL));

    char questions[TOTAL_QUESTIONS][200] = {
        "What is the capital of India?",
        "Which planet is known as Red Planet?",
        "Who is the Father of Computer?",
        "Which language is used for system programming?",
        "What is 5 + 7?",
        "How many continents are there?",
        "Which is the largest ocean?",
        "Who wrote Ramayana?",
        "What is the national animal of India?",
        "Which gas do plants absorb?",
        "What is the chemical formula of water?",
        "Which is the fastest land animal?",
        "Who invented the bulb?",
        "Which is the smallest prime number?",
        "What is the square root of 64?",
        "Which country gifted Statue of Liberty to USA?",
        "Who discovered gravity?",
        "What is the currency of Japan?",
        "Which is the longest river in the world?",
        "How many days are there in a leap year?",
        "Which planet is nearest to the Sun?",
        "What is the national flower of India?",
        "Who painted Mona Lisa?",
        "Which organ pumps blood?",
        "What is 10 x 10?",
        "Which is the largest mammal?",
        "What is the capital of Nepal?",
        "Which bird is known as King of Birds?",
        "Who wrote Harry Potter?",
        "Which country is famous for pizza?",
        "What is the boiling point of water?",
        "How many colors are in rainbow?",
        "Who was first President of India?",
        "Which metal is liquid at room temperature?",
        "What is the national sport of Canada?",
        "Who invented telephone?",
        "What is the largest desert?",
        "How many bones are in adult body?",
        "Which is the tallest mountain?",
        "Which vitamin is obtained from sunlight?",
        "What is 20 + 30?",
        "Who discovered America?",
        "Which planet has rings?",
        "What is the capital of Australia?",
        "Which animal is called Ship of Desert?",
        "What is HCl called?",
        "Who wrote Mahabharata?",
        "What is the currency of UK?",
        "Which is the largest country?",
        "What is the national tree of India?"
    };

    char options[TOTAL_QUESTIONS][4][100] = {
        {"Mumbai","Delhi","Kolkata","Chennai"},
        {"Earth","Mars","Venus","Jupiter"},
        {"Charles Babbage","Newton","Einstein","Tesla"},
        {"C","HTML","CSS","Python"},
        {"10","11","12","13"},
        {"5","6","7","8"},
        {"Atlantic","Indian","Pacific","Arctic"},
        {"Valmiki","Kalidas","Tulsidas","Ved Vyas"},
        {"Tiger","Lion","Elephant","Peacock"},
        {"Oxygen","Nitrogen","Carbon Dioxide","Hydrogen"},
        {"H2O","CO2","O2","NaCl"},
        {"Tiger","Lion","Cheetah","Horse"},
        {"Newton","Edison","Tesla","Bell"},
        {"1","2","3","5"},
        {"6","7","8","9"},
        {"France","India","Japan","Germany"},
        {"Einstein","Newton","Galileo","Darwin"},
        {"Yen","Dollar","Rupee","Euro"},
        {"Amazon","Nile","Ganga","Yangtze"},
        {"364","365","366","367"},
        {"Mercury","Venus","Earth","Mars"},
        {"Rose","Lotus","Sunflower","Lily"},
        {"Da Vinci","Picasso","Van Gogh","Michelangelo"},
        {"Liver","Heart","Kidney","Lung"},
        {"90","100","110","120"},
        {"Blue Whale","Elephant","Giraffe","Hippo"},
        {"Kathmandu","Pokhara","Delhi","Dhaka"},
        {"Sparrow","Crow","Eagle","Parrot"},
        {"J.K. Rowling","Shakespeare","Premchand","Dickens"},
        {"Italy","France","India","USA"},
        {"90","95","100","105"},
        {"5","6","7","8"},
        {"Rajendra Prasad","Nehru","Gandhi","Patel"},
        {"Iron","Mercury","Gold","Silver"},
        {"Hockey","Cricket","Football","Baseball"},
        {"Bell","Edison","Tesla","Newton"},
        {"Sahara","Gobi","Thar","Kalahari"},
        {"206","208","210","212"},
        {"Everest","K2","Kanchenjunga","Elbrus"},
        {"A","B","C","D"},
        {"40","50","60","70"},
        {"Columbus","Magellan","Cook","Vespucci"},
        {"Saturn","Earth","Mars","Venus"},
        {"Sydney","Melbourne","Canberra","Perth"},
        {"Horse","Camel","Donkey","Elephant"},
        {"Sulphuric Acid","Hydrochloric Acid","Nitric Acid","Acetic Acid"},
        {"Valmiki","Ved Vyas","Kalidas","Tulsidas"},
        {"Pound","Dollar","Euro","Yen"},
        {"Russia","USA","China","Canada"},
        {"Neem","Banyan","Peepal","Mango"}
    };

    int answers[TOTAL_QUESTIONS] = {
        2,2,1,1,3,3,3,1,1,3,
        1,3,2,2,3,1,2,1,2,3,
        1,2,1,2,2,1,1,3,1,1,
        3,4,1,2,1,1,1,1,1,4,
        2,1,1,3,2,2,2,1,1,2
    };

    int used[TOTAL_QUESTIONS] = {0};
    int score = 0;

    printf("\n==================================");
    printf("\n      WELCOME TO KBC QUIZ");
    printf("\n==================================\n");

    for(int i = 0; i < QUESTIONS_TO_ASK; i++)
    {
        int randomIndex;

        do
        {
            randomIndex = rand() % TOTAL_QUESTIONS;
        }
        while(used[randomIndex]);

        used[randomIndex] = 1;

        printf("\nQuestion %d:\n", i + 1);
        askQuestion(randomIndex,
                    questions,
                    options,
                    answers,
                    &score);
    }

    printf("\n==================================");
    printf("\nQuiz Completed!");
    printf("\n7 crore");
    printf("\nYour Final Score: %d/%d", score, QUESTIONS_TO_ASK);
    printf("\n==================================\n");

    return 0;
}

void askQuestion(int index,
                 char questions[][200],
                 char options[][4][100],
                 int answers[],
                 int *score)
{
    char choice;
    int userAnswer;

    printf("%s\n\n", questions[index]);

    printf("A. %s\n", options[index][0]);
    printf("B. %s\n", options[index][1]);
    printf("C. %s\n", options[index][2]);
    printf("D. %s\n", options[index][3]);

    printf("\nEnter your answer (A/B/C/D): ");
    scanf(" %c", &choice);

    if(choice >= 'a' && choice <= 'd')
        choice = choice - 32;

    switch(choice)
    {
        case 'A': userAnswer = 1; break;
        case 'B': userAnswer = 2; break;
        case 'C': userAnswer = 3; break;
        case 'D': userAnswer = 4; break;
        default:
            printf("Invalid Choice!\n");
            return;
    }

    if(userAnswer == answers[index])
    {
        printf("✅ Correct Answer!\n");
        (*score)++;
    }
    else
    {
        printf("❌ Wrong Answer!\n");
        printf("Correct Answer: %c\n",
               'A' + answers[index] - 1);
    }
}