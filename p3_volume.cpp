// Answer 1
// Before ++tv ran, tv started at 5. ++tv raised it to 6 and printed 6. Then tv++ saved a copy of 6 (Volume copy = *this;), raised the real tv to 7 (++*this;), and returned the old copy (6) to print. That is why tv++ printed 6 while tv itself became 7.
// Answer 2
// C++ uses that dummy int parameter only to tell postfix operator++(int) apart from prefix operator++(). The parameter is never used—it is just a syntax rule in the language so both versions can exist with the same function name.
#include <iostream>
#include <string>
using namespace std;
class Volume
{
private:
    int level;

public:
    Volume(int level = 5);
    Volume &operator++();
    Volume operator++(int);
    Volume &operator--();
    Volume operator--(int);
    friend ostream &operator<<(ostream &out, const Volume &v);
};
Volume::Volume(int level)
{
    if (level < 0)
    {
        this->level = 0;
    }
    else
    {
        if (level > 10)
        {
            this->level = 10;
        }
        else
        {
            this->level = level;
        }
    }
}
Volume &Volume::operator++()
{
    if (level < 10)
    {
        level++;
        return *this;
    }
    else
    {
        cout << "[Max Volume]" << endl;
        return *this;
    }
}
Volume Volume::operator++(int)
{
    Volume copy = *this;
    ++*this;
    return copy;
}
Volume &Volume::operator--()
{
    if (level > 0)
    {
        level = level - 1;
        return *this;
    }
    else
    {
        cout << "[Already Mute]" << endl;
        return *this;
    }
}
Volume Volume::operator--(int)
{
    Volume copy = *this;
    --*this;
    return copy;
}
ostream &operator<<(ostream &out, const Volume &v)
{
    if (v.level == 0)
    {
        out << "Mute";
        return out;
    }
    else
    {
        out << "Volume =" << v.level << endl;
        return out;
    }
}

int main()
{
    Volume tv;
    cout << "Start: " << tv << endl;
    cout << "++tv : " << ++tv << endl;
    cout << "tv++ : " << tv++ << endl;
    cout << "Now : " << tv << endl;
    cout << "--tv : " << --tv << endl;
    cout << "tv-- : " << tv-- << endl;
    cout << "Now : " << tv << endl;

    Volume quiet(1);
    --quiet;
    cout << "Quiet: " << quiet << endl;
    --quiet;
    Volume loud(10);
    ++loud;
    cout << "Loud: " << loud << endl;

    string presses;
    cout << "Enter button presses (+ or -): ";
    cin >> presses;
    for (int i = 0; i < presses.length(); i++)
    {
        if (presses[i] == '+')
            ++tv;
        else if (presses[i] == '-')
            --tv;
    }
    cout << "Final: " << tv << endl;
    return 0;
}