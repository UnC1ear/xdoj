#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> hats(N);
    for (int i = 0; i < N; i++) {
        cin >> hats[i];
    }
    
    int K;
    cin >> K;
    for (int i = 0; i < K; i++) {
        vector<int> guesses(N);
        bool hasGuess = false;
        bool allCorrect = true;
        for (int j = 0; j < N; j++) {
            cin >> guesses[j];
            if (guesses[j] != 0) {
                hasGuess = true;
                if (guesses[j] != hats[j]) {
                    allCorrect = false;
                }
            }
        }
        if (hasGuess && allCorrect) {
            cout << "Da Jiang!!!" << endl;
        } else {
            cout << "Ai Ya" << endl;
        }
    }
    
    return 0;
}