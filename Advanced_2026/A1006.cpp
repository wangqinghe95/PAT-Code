#include <iostream>
#include <string>
using namespace std;

struct Time {
    int h, m, s;
};

istream& operator>>(istream& in, Time& t)
{
    char c;
    return in >> t.h >> c >> t.m >> c >> t.s;
}

int translateTime(Time& t)
{
    return t.h*60*60 + t.m*60 + t.s;
}

int main()
{
    int m;
    cin >> m;

    int earlier_time = 0x7fffffff;
    int later_time = -1;
    string start_id;
    string end_id;

    Time start, end;
    string ID_number;
    for(int i = 0; i < m; i++) {
        cin >> ID_number >> start >> end;
        int start_time = translateTime(start);
        if(start_time < earlier_time) {
            earlier_time = start_time;
            start_id = ID_number;
        }
        int end_time = translateTime(end);
        if(end_time > later_time) {
            later_time = end_time;
            end_id = ID_number;
        }
    }

    cout << start_id << " " << end_id;
}