#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cin >> s;
    string head = "AAAA";
    string tail = "BBBB";
    size_t head_pos = s.find(head);
    size_t tail_pos_after_head = string::npos;

    if (head_pos != string::npos) {
        tail_pos_after_head = s.find(tail, head_pos + 4);
    }

    if (head_pos != string::npos && tail_pos_after_head != string::npos) {
        int start = head_pos + 4;
        cout << s.substr(start, tail_pos_after_head - start) << endl;
    } else if (head_pos != string::npos) {
        int start = head_pos + 4;
        if (s.length() - start >= 20) {
            cout << s.substr(start, 20) << endl;
        } else {
            cout << "skip_length" << endl;
        }
    } else {
        size_t tail_pos_any = s.find(tail);
        if (tail_pos_any != string::npos) {
            cout << "skip_head" << endl;
        } else {
            cout << "skip_both" << endl;
        }
    }

    return 0;
}