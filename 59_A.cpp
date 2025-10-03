#include <bits/stdc++.h> //1
using namespace std; //2

int main() { //4
    string palabra; //5
    getline(cin, palabra); //6

    int mayus = 0, minus = 0; //8

    for (char c : palabra) { //10
        if (isupper(c)) { //11
            mayus++; //12
        } else if (islower(c)) { //13
            minus++; //14
        } //15
    } //16

    if (minus < mayus) { //18
        for (char &c : palabra) { //19
            c = toupper(c); //20
        } //21
    } else { //22
        for (char &c : palabra) { //23
            c = tolower(c); //24
        } //25
    } //26

    cout << palabra; //28
    return 0; //29
} //30
