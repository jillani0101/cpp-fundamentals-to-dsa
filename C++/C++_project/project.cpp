CAR IS NOT MOVING 


#include <iostream>
#include <conio.h>
#include <windows.h>
#include <cstdlib>
using namespace std;

class carGame {
public:
    bool playGame() {
        int counter = 0;
        int rowPosition = 48;
        int colposition = 25;

        while (true) {
            system("CLS");
            for (int i = 0; i < 50; i++) {
                cout << "|";
                if (i == rowPosition) {
                    for (int j = 0; j < 50; j++) {
                        if (j == colposition) {
                            cout << "^";
                        } else {
                            cout << " ";
                        }
                    }
                } else {
                    cout << "                                                  ";
                }
                cout << "|" << endl;
            }

            cout << "\nScore: " << counter << endl;

            if (_kbhit()) {
                char move = _getch();
                if (move == 'w' && rowPosition > 0) {
                    rowPosition--;
                    counter++;
                } else if (move == 's' && rowPosition < 49) {
                    rowPosition++;
                } else if (move == 'd' && colposition < 49) {
                    colposition++;
                } else if (move == 'a' && colposition > 0) {
                    colposition--;
                }
            }

            if (counter == 10) {
                cout << "\nLevel 1 Completed!\n";
                system("pause");
                return true;
            }

            if (rowPosition <= 0 || rowPosition >= 49 || colposition <= 0 || colposition >= 49) {
                cout << "        =========    GAME OVER    ===========" << endl;
                cout << "=====================================================" << endl;
                cout << "        =========     REATART     ===========" << endl;
                system("pause");
                return false;
            }

            Sleep(100);
        }
    }

    void playgame2() {
        int counter = 0, obsRow = 0, obsCol = 10, carRow = 8, carCol = 10;
        while (true) {
            system("CLS");
            for (int i = 0; i < 20; i++) {
                cout << "|";
                for (int j = 0; j < 20; j++) {
                    if (i == carRow && j == carCol) {
                        cout << "^";
                    } else if (i == obsRow && j == obsCol) {
                        cout << "*";
                    } else {
                        cout << " ";
                    }
                }
                cout << "|" << endl;
            }

            cout << "\nScore: " << counter << endl;

            if (_kbhit()) {
                char move = _getch();
                if (move == 'w' && carRow > 0) carRow--, counter++;
                else if (move == 's' && carRow < 19) carRow++;
                else if (move == 'd' && carCol < 19) carCol++;
                else if (move == 'a' && carCol > 0) carCol--;
            }

            obsRow++;
            if (obsRow > 19) {
                obsRow = 0;
                obsCol = rand() % 20;
            }

            if (carRow == obsRow && carCol == obsCol) {
                cout << "Game Over!\n";
                system("pause");
                break;
            } else if (counter == 10) {
                cout << "Level 2 Completed!\n";
                system("pause");
                break;
            }

            Sleep(10);
        }
    }

    void gameplay3() {
        int score = 0, obsRow = 0, obsCol = 10, carRow = 8, carCol = 10;
        while (true) {
            system("CLS");
            for (int i = 0; i < 20; i++) {
                cout << "|";
                for (int j = 0; j < 20; j++) {
                    if (i == carRow && j == carCol) {
                        cout << "^";
                    } else if (i == obsRow && j == obsCol) {
                        cout << "*";
                    } else {
                        cout << " ";
                    }
                }
                cout << "|" << endl;
            }

            cout << "\nScore: " << score << endl;

            if (_kbhit()) {
                char move = _getch();
                if (move == 'w' && carRow > 0) carRow--;
                else if (move == 's' && carRow < 19) carRow++;
                else if (move == 'd' && carCol < 19) carCol++;
                else if (move == 'a' && carCol > 0) carCol--;
            }

            obsRow++;
            if (obsRow > 19) {
                obsRow = 0;
                obsCol = rand() % 20;
            }

            if (carRow == obsRow && carCol == obsCol) {
                score++;
                obsRow = 0;
                obsCol = rand() % 20;
                if (score == 15) {
                    cout << "Level 3 Completed!\n";
                    system("pause");
                    break;
                }
            }

            Sleep(10);
        }
    }

    void gameplay4() {
        int score = 0, carRow = 8, carCol = 25, secondCarRow = 8, secondCarCol = 35;
        while (true) {
            system("CLS");
            for (int i = 0; i < 50; i++) {
                cout << "|";
                for (int j = 0; j < 50; j++) {
                    if (i == carRow && j == carCol) {
                        cout << "^";
                    } else if (i == secondCarRow && j == secondCarCol) {
                        cout << "#";
                    } else {
                        cout << " ";
                    }
                }
                cout << "|" << endl;
            }

            cout << "\nScore: " << score << endl;

            if (_kbhit()) {
                char move = _getch();
                if (move == 'w' && carRow > 0) carRow--;
                else if (move == 's' && carRow < 49) carRow++;
                else if (move == 'd' && carCol < 49) carCol++;
                else if (move == 'a' && carCol > 0) carCol--;
            }

            int move = rand() % 4;
            if (move == 0 && secondCarCol > 0) secondCarCol--;
            else if (move == 1 && secondCarCol < 49) secondCarCol++;
            else if (move == 2 && secondCarRow > 0) secondCarRow--;
            else if (move == 3 && secondCarRow < 49) secondCarRow++;

            if (carRow == 0) {
                cout << "\nPlayer Wins!\n";
                system("pause");
                break;
            } else if (secondCarRow == 0) {
                cout << "\nComputer Wins!\n";
                system("pause");
                break;
            }

            Sleep(100);
        }
    }

    void displayLevel() {
        cout << "\nChoose Level\n";
        cout << "1. Level 1\n";
        cout << "2. Level 2\n";
        cout << "3. Level 3\n";
        cout << "4. Level 4\n";
        int choose;
        cin >> choose;
        if (choose == 1) playGame();
        else if (choose == 2) playgame2();
        else if (choose == 3) gameplay3();
        else if (choose == 4) gameplay4();
        else cout << "Invalid input\n";
    }
};

int main() {
    carGame game;
    while (true) {
        system("CLS");
        cout << "=====================                                                =======================\n\n";
        cout << "=====================                     CAR GAME                   =======================\n\n";
        cout << "=====================                                                =======================\n\n";
        Sleep(2000);
        system("CLS");
        cout << "1. Race\n";
        cout << "2. Settings\n";
        cout << "3. Level Select\n";
        cout << "4. Exit\n\n";
        cout << "Choose an option: ";
        int choice;
        cin >> choice;

        switch (choice) {
            case 1: {
                bool completed = game.playGame();
                if (completed) {
                    cout << "\n1. Next Level\n2. Menu\nChoose option: ";
                    int option;
                    cin >> option;
                    if (option == 1) {
                        game.playgame2();  // Corrected scope: call method on game object
                    } else if (option == 2) {
                        break;
                    } else {
                        cout << "======= GAME OVER  ==========" << endl;
                        cout << "=======            ==========" << endl;
                    }
                }
                break;
            }
            case 2:
                cout << "[Settings coming soon...]\n";
                system("pause");
                break;
            case 3:
                game.displayLevel();
                break;
            case 4:
                cout << "Thanks for playing!\n";
                return 0;
            default:
                cout << "Invalid choice!\n";
                system("pause");
        }
    }
}