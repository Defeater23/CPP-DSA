
#include <bits/stdc++.h>
using namespace std;

// Euclidean algorithm for GCD
int findGCD(int a, int b){
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main(){
    int i;

    cout << "Enter the number of numbers you want to check : ";
    if(!(cin >> i) || i < 0){
        return 0;
    }

    for(int j = 0; j < i; j++){

        int n;
        cout << "\nEnter the number : ";
        if(!(cin >> n)){
            return 0;
        }

        if(n < 0){
            cout << "Enter a non-negative number" << endl;
            continue;
        }

        // 1. Counting the number of digits

        int num1 = n, c = 0;

        do{
            num1 = num1 / 10;
            c++;
        }while(num1 > 0);

        cout << "Number of digits in " << n
             << " is : " << c << endl;


        // 2. Reversing a number

        int num2 = n;
        long long rev = 0;

        while(num2 > 0){
            int d = num2 % 10;
            rev = rev * 10 + d;
            num2 = num2 / 10;
        }

        cout << "Reverse of " << n
             << " is : " << rev << endl;


        // 3. Checking for palindrome

        if(rev == n){
            cout << n << " is a palindrome number" << endl;
        }else{
            cout << n << " is not a palindrome number" << endl;
        }


        // 4. Factorial of a number

        if(n <= 20){
            long long fact = 1;

            for(int j = 1; j <= n; j++){
                fact = fact * j;
            }

            cout << "Factorial of " << n
                 << " is : " << fact << endl;
        }else{
            cout << "Factorial out of range" << endl;
        }


        // 5. Armstrong number

        long long s = 0;
        int num3 = n;

        while(num3 > 0){
            int d = num3 % 10;

            // Calculate digit raised to power c
            long long power = 1;

            for(int k = 0; k < c; k++){
                power = power * d;
            }

            s = s + power;
            num3 = num3 / 10;
        }

        if(s == n){
            cout << n << " is an Armstrong number" << endl;
        }else{
            cout << n << " is not an Armstrong number" << endl;
        }


        // 6. Printing and counting divisors

        if(n == 0){
            cout << "0 has infinitely many divisors" << endl;
        }else{
            int count = 0;

            cout << "The divisors of " << n << " are : ";

            for(long long j = 1; j <= n; j++){
                if(n % j == 0){
                    cout << j << " ";
                    count++;
                }
            }

            cout << endl;

            cout << "Total number of divisors of " << n
                 << " is : " << count << endl;
        }


        // 7. Checking prime number

        int c1 = 0;

        for(int j = 2; j < n; j++){
            if(n % j == 0){
                c1++;
            }
        }

        if(c1 == 0 && n > 1){
            cout << n << " is a prime number" << endl;
        }else{
            cout << n << " is not a prime number" << endl;
        }


        // 8. Checking perfect number

        long long sum = 0;

        for(int j = 1; j < n; j++){
            if(n % j == 0){
                sum = sum + j;
            }
        }

        if(sum == n && n > 0){
            cout << n << " is a perfect number" << endl;
        }else{
            cout << n << " is not a perfect number" << endl;
        }


        // 9. Finding the largest digit

        int num4 = n, largest = 0;

        while(num4 > 0){
            int d = num4 % 10;

            if(d > largest){
                largest = d;
            }

            num4 = num4 / 10;
        }

        cout << "The largest digit in " << n
             << " is : " << largest << endl;


        // 10. GCD and LCM

        int m;

        cout << "Enter another number for GCD and LCM : ";
        if(!(cin >> m)){
            return 0;
        }

        if(m < 0){
            cout << "Enter a non-negative number" << endl;
            continue;
        }

        int gcd = findGCD(n, m);
        long long lcm = 0;

        if(n != 0 && m != 0){
            lcm = 1LL * (n / gcd) * m;
        }

        cout << "GCD of " << n << " and " << m
             << " is : " << gcd << endl;

        cout << "LCM of " << n << " and " << m
             << " is : " << lcm << endl;
    }

    return 0;
}
