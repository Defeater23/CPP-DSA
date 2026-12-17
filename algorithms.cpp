#include <bits/stdc++.h>
using namespace std;


// comparator function for sorting pairs

bool comp(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second != p2.second)
        return p1.second < p2.second;
    return p1.first > p2.first;
}

int main() {

    //sorting pairs using custom comparator

    pair<int, int> a[] = {{1, 2}, {2, 1}, {4, 1}};
    sort(a, a + 3, comp);
    for (auto p : a) {
        cout << p.first << " " << p.second << "\n";
    }

    // built-in functions for counting set bits

    int num = 7;
    int cnt = __builtin_popcount(num);
    cout<<cnt<<endl;

    // built-in functions for counting set bits in long long

    long long num2 = 165786578687;
    int cntl = __builtin_popcountll(num2);
    cout<<cntl<<endl;

    //next_permutation function

    string s = "321";
    sort(s.begin(),s.end());
    do{
        cout<<s<<endl;
    }while(next_permutation(s.begin(),s.end()));

    //max_element and min_element functions

    int ar[] = {1,5,10,15};
    cout<<max_element(ar,ar+4)<<endl;
    cout<<min_element(ar,ar+4)<<endl;
    cout<<*max_element(ar,ar+4)<<endl;
    cout<<*min_element(ar,ar+4)<<endl;
    
    return 0;
}