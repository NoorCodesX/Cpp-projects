
#include <iostream>
using namespace std;

int main() {
    char b[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';
    int pos;

    for(int turn = 0; turn < 9; turn++) {
        // Show board
        cout << endl;
        cout << b[0] << " | " << b[1] << " | " << b[2] << endl;
        cout << "--+---+--" << endl;
        cout << b[3] << " | " << b[4] << " | " << b[5] << endl;
        cout << "--+---+--" << endl;
        cout << b[6] << " | " << b[7] << " | " << b[8] << endl;
        cout << endl;

        // Player input
        cout << "Player " << player << " choose (1-9): ";
        cin >> pos;
        pos--;

        // Place move
        if(b[pos] != 'X' && b[pos] != 'O') {
            b[pos] = player;
        } else {
            cout << "Already filled! Try again.\n";
            turn--;
            continue;
        }

        // Check win (direct condition)
        if(
            (b[0]==player && b[1]==player && b[2]==player) ||
            (b[3]==player && b[4]==player && b[5]==player) ||
            (b[6]==player && b[7]==player && b[8]==player) ||
            (b[0]==player && b[3]==player && b[6]==player) ||
            (b[1]==player && b[4]==player && b[7]==player) ||
            (b[2]==player && b[5]==player && b[8]==player) ||
            (b[0]==player && b[4]==player && b[8]==player) ||
            (b[2]==player && b[4]==player && b[6]==player)
          ) {
            cout << "\nPlayer " << player << " WINS! 🎉\n";
            return 0;
        }

        // Change player
        player = (player == 'X') ? 'O' : 'X';
    }

    cout << "\nGame Draw!\n";
    return 0;
}
