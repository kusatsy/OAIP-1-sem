#include <iostream>
#include <cstring>

using namespace std;

int main() {
    setlocale(LC_CTYPE, "ru");
    char str[256];
    cout << "¬ведите строку, состо€щую из нулей и единиц: ";
    cin >> str;

    int min_len = 256;  
    int current_len = 0;
    char* ptr = str;
    char current_char = *ptr;

    while (*ptr != '\0') {
        if (*ptr == current_char) {
            current_len++;
        }
        else {
            if (current_len < min_len) {
                min_len = current_len;
            }
            current_char = *ptr;
            current_len = 1;
        }
        ptr++;
    }

    
    if (current_len < min_len) {
        min_len = current_len;
    }

    cout << "ƒлина самой короткой группы: " << min_len << endl;
    return 0;
}