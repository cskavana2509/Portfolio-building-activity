#include <iostream>
using namespace std;

string timeConversion(string s)
{
    string ampm = s.substr(8,2);

    int hour = stoi(s.substr(0,2));

    if(ampm=="AM")
    {
        if(hour==12)
            hour=0;
    }
    else
    {
        if(hour!=12)
            hour+=12;
    }

    char buffer[9];

    sprintf(buffer,"%02d%s",
            hour,
            s.substr(2,6).c_str());

    return string(buffer);
}

int main()
{
    string s = "07:05:45PM";

    cout << timeConversion(s);

    return 0;
}