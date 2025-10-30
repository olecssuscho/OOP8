#include <iostream>
using namespace::std;
class Pair {
public:
    float first;
    float second;
public:
    Pair(float f=0, float s=0) {
        first = f;
        second = s;
    }
    float changefirst(float f) {
        first = f;
        return first;
    }
    float changesecond(float s) {
        second = s;
        return second;
    }
    void getpair() {
        cout << first << " " << second<<endl;
    }

    string compare(Pair a, Pair b) {
        if (a.first > b.first) {
            return "First pair is bigger";
        }
        else if ((a.first == b.first) && (a.second > b.second)) {
            return "First pair is bigger";
        }
        else {
            return "Equal";
        }
    }
};
class Fraction :public Pair {
public:
    Fraction(float number = 0) {
        first = int(number);
        second = number - first;
    }
    void show() {
        cout << "integer part  " << first << " fractional part " <<second<< endl;
    }
    string comparef(Fraction a, Fraction b) {
        if (a.first > b.first) {
            return "First pair is bigger";
        }
        else if ((a.first == b.first) && (a.second > b.second)) {
            return "First pair is bigger";
        }
        if (a.first < b.first) {
            return "Second pair is bigger";;
        }
        else if ((a.first == b.first) && (a.second < b.second)) {
            return "Second pair is bigger";
        }
        else {
            return "Equal";
        }
    }
};

int main()
{
    Pair v(1,2);
    Pair b(2, 2);
    cout<<v.changefirst(2)<<endl;
    cout << v.changesecond(2) << endl;
    v.getpair();
    b.getpair();
    cout << v.compare(v,b) << endl;
    Fraction d(14.89);
    Fraction a(12.54);
    a.show();
    cout << a.comparef(d, a) << endl;
}

