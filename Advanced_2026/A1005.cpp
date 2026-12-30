/**
 * 注意：数字的大小，不能使用整型，只能用字符串保存
 */
#include <iostream>
#include <string>
using namespace std;

const string digit[] = {"zero", "one", "two", "three", "four", "five"
                        , "six", "seven", "eight", "nine"};

int main()
{
    string n;
    cin >> n;

    int sum = 0;
    for(int i = 0; i < n.size(); i++) {
        sum += (n[i] - '0');
    }

    string s = to_string(sum);
    for(int i = 0; i < s.size(); i++) {
        if(0 == i) cout << digit[s[i]-'0'];
        else cout << " " << digit[s[i]-'0'];
    }

    return 0;    
}