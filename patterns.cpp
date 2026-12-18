#include <bits/stdc++.h>
using namespace std;

// 1. Rectangular Star Pattern
void pattern1(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << "*";
        }
        cout << endl;
    }
}

// 2. Right-Angled Triangle
void pattern2(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }
}

// 3. Increasing Number Triangle
void pattern3(int n){
    for(int i = 0; i < n; i++){
        for(int j = 1; j <= i + 1; j++){
            cout << j;
        }
        cout << endl;
    }
}

// 4. Repeated Number Triangle
void pattern4(int n){
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout << i;
        }
        cout << endl;
    }
}

// 5. Inverted Star Triangle
void pattern5(int n){
    for(int i = 0; i < n; i++){
        for(int j = 1; j <= n - i; j++){
            cout << "*";
        }
        cout << endl;
    }
}

// 6. Inverted Number Triangle
void pattern6(int n){
    for(int i = 0; i < n; i++){
        for(int j = 1; j <= n - i; j++){
            cout << j;
        }
        cout << endl;
    }
}

// 7. Star Pyramid
void pattern7(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - i - 1; j++){
            cout << " ";
        }

        for(int k = 0; k < 2 * i + 1; k++){
            cout << "*";
        }

        cout << endl;
    }
}

// 8. Inverted Star Pyramid
void pattern8(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < i; j++){
            cout << " ";
        }

        for(int k = 0; k < 2 * n - (2 * i + 1); k++){
            cout << "*";
        }

        cout << endl;
    }
}

// 9. Diamond Star Pattern
void pattern9(int n){
    pattern7(n);
    pattern8(n);
}

// 10. Half Diamond Star Pattern
void pattern10(int n){
    for(int i = 1; i <= 2 * n - 1; i++){
        int stars = i;

        if(i > n){
            stars = 2 * n - i;
        }

        for(int j = 1; j <= stars; j++){
            cout << "*";
        }

        cout << endl;
    }
}

// 11. Binary Number Triangle
void pattern11(int n){
    for(int i = 1; i <= n; i++){
        int start;

        if(i % 2 == 0){
            start = 0;
        }else{
            start = 1;
        }

        for(int j = 0; j < i; j++){
            cout << start << " ";
            start = 1 - start;
        }

        cout << endl;
    }
}

// 12. Number Crown Pattern
void pattern12(int n){
    int space = 2 * (n - 1);

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout << j;
        }

        for(int j = 1; j <= space; j++){
            cout << " ";
        }

        for(int j = i; j >= 1; j--){
            cout << j;
        }

        cout << endl;
        space -= 2;
    }
}

// 13. Increasing Number Triangle (Floyd's Triangle)
void pattern13(int n){
    long long num = 1;

    for(int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            cout << num << " ";
            num++;
        }

        cout << endl;
    }
}

// 14. Increasing Alphabet Triangle
void pattern14(int n){
    for(int i = 0; i < n; i++){
        char letter = 'A';

        for(int j = 0; j <= i; j++){
            cout << letter;
            letter++;
        }

        cout << endl;
    }
}

// 15. Inverted Alphabet Triangle
void pattern15(int n){
    for(int i = 0; i < n; i++){
        char letter = 'A';

        for(int j = 1; j <= n - i; j++){
            cout << letter;
            letter++;
        }

        cout << endl;
    }
}

// 16. Repeated Alphabet Triangle
void pattern16(int n){
    char letter = 'A';

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout << letter;
        }

        letter++;
        cout << endl;
    }
}

// 17. Alphabet Pyramid
void pattern17(int n){
    for(int i = 0; i < n; i++){

        // Spaces
        for(int j = 0; j < n - i - 1; j++){
            cout << " ";
        }

        char ch = 'A';
        int breakpoint = (2 * i + 1) / 2;

        // Characters
        for(int j = 1; j <= 2 * i + 1; j++){
            cout << ch;

            if(j <= breakpoint){
                ch++;
            }else{
                ch--;
            }
        }

        cout << endl;
    }
}

// 18. Reverse Alphabet Triangle
void pattern18(int n){
    for(int i = 0; i < n; i++){
        char ch = 'A' + (n - i - 1);

        for(int j = 0; j <= i; j++){
            cout << ch << " ";
            ch++;
        }

        cout << endl;
    }
}

// 19. Symmetric Void Pattern
void pattern19(int n){

    // Upper half
    for(int i = 0; i < n; i++){

        for(int j = 0; j < n - i; j++){
            cout << "*";
        }

        for(int j = 0; j < 2 * i; j++){
            cout << " ";
        }

        for(int j = 0; j < n - i; j++){
            cout << "*";
        }

        cout << endl;
    }

    // Lower half
    for(int i = n - 1; i >= 0; i--){

        for(int j = 0; j < n - i; j++){
            cout << "*";
        }

        for(int j = 0; j < 2 * i; j++){
            cout << " ";
        }

        for(int j = 0; j < n - i; j++){
            cout << "*";
        }

        cout << endl;
    }
}

// 20. Butterfly Pattern
void pattern20(int n){

    // Upper half
    for(int i = 1; i <= n; i++){

        for(int j = 1; j <= i; j++){
            cout << "*";
        }

        for(int j = 1; j <= 2 * (n - i); j++){
            cout << " ";
        }

        for(int j = 1; j <= i; j++){
            cout << "*";
        }

        cout << endl;
    }

    // Lower half
    for(int i = n - 1; i >= 1; i--){

        for(int j = 1; j <= i; j++){
            cout << "*";
        }

        for(int j = 1; j <= 2 * (n - i); j++){
            cout << " ";
        }

        for(int j = 1; j <= i; j++){
            cout << "*";
        }

        cout << endl;
    }
}

// 21. Hollow Square Pattern
void pattern21(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){

            if(i == 0 || i == n - 1 ||
               j == 0 || j == n - 1){
                cout << "*";
            }else{
                cout << " ";
            }
        }

        cout << endl;
    }
}

// 22. Concentric Number Square
void pattern22(int n){
    int size = 2 * n - 1;

    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){

            int top = i;
            int left = j;
            int right = size - 1 - j;
            int bottom = size - 1 - i;

            int minimum = min(min(top, bottom),
                              min(left, right));

            cout << n - minimum << " ";
        }

        cout << endl;
    }
}

// Display Menu
void displayMenu(){
    cout << "\n========== PATTERN MENU ==========" << endl;

    cout << "1.  Rectangular Star Pattern" << endl;
    cout << "2.  Right-Angled Triangle" << endl;
    cout << "3.  Increasing Number Triangle" << endl;
    cout << "4.  Repeated Number Triangle" << endl;
    cout << "5.  Inverted Star Triangle" << endl;
    cout << "6.  Inverted Number Triangle" << endl;
    cout << "7.  Star Pyramid" << endl;
    cout << "8.  Inverted Star Pyramid" << endl;
    cout << "9.  Diamond Star Pattern" << endl;
    cout << "10. Half Diamond Star Pattern" << endl;
    cout << "11. Binary Number Triangle" << endl;
    cout << "12. Number Crown Pattern" << endl;
    cout << "13. Floyd's Triangle" << endl;
    cout << "14. Increasing Alphabet Triangle" << endl;
    cout << "15. Inverted Alphabet Triangle" << endl;
    cout << "16. Repeated Alphabet Triangle" << endl;
    cout << "17. Alphabet Pyramid" << endl;
    cout << "18. Reverse Alphabet Triangle" << endl;
    cout << "19. Symmetric Void Pattern" << endl;
    cout << "20. Butterfly Pattern" << endl;
    cout << "21. Hollow Square Pattern" << endl;
    cout << "22. Concentric Number Square" << endl;
    cout << "0.  Exit" << endl;

    cout << "==================================" << endl;
}

// Main Function
int main(){
    int choice, n;

    displayMenu();

    while(true){

        cout << "\nEnter the pattern number (0-22): ";

        if(!(cin >> choice)){
            cout << "Invalid input!" << endl;
            break;
        }

        // Exit the program
        if(choice == 0){
            cout << "Exiting the program..." << endl;
            break;
        }

        // Validate pattern number
        if(choice < 1 || choice > 22){
            cout << "Invalid pattern number!" << endl;
            continue;
        }

        cout << "Enter the value of n (1-100): ";

        if(!(cin >> n)){
            cout << "Invalid input!" << endl;
            break;
        }

        // Validate n
        if(n < 1 || n > 100){
            cout << "Please enter a value between 1 and 100."
                 << endl;
            continue;
        }

        // Validate alphabetical patterns
        if(choice >= 14 && choice <= 18 && n > 26){
            cout << "Alphabet patterns require n <= 26."
                 << endl;
            continue;
        }

        cout << "\nPattern " << choice << ":" << endl;

        // Pattern selection
        switch(choice){

            case 1:
                pattern1(n);
                break;

            case 2:
                pattern2(n);
                break;

            case 3:
                pattern3(n);
                break;

            case 4:
                pattern4(n);
                break;

            case 5:
                pattern5(n);
                break;

            case 6:
                pattern6(n);
                break;

            case 7:
                pattern7(n);
                break;

            case 8:
                pattern8(n);
                break;

            case 9:
                pattern9(n);
                break;

            case 10:
                pattern10(n);
                break;

            case 11:
                pattern11(n);
                break;

            case 12:
                pattern12(n);
                break;

            case 13:
                pattern13(n);
                break;

            case 14:
                pattern14(n);
                break;

            case 15:
                pattern15(n);
                break;

            case 16:
                pattern16(n);
                break;

            case 17:
                pattern17(n);
                break;

            case 18:
                pattern18(n);
                break;

            case 19:
                pattern19(n);
                break;

            case 20:
                pattern20(n);
                break;

            case 21:
                pattern21(n);
                break;

            case 22:
                pattern22(n);
                break;

            default:
                cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}
