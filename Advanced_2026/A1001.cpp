/**
 * 20261227
 * 本题核心重点是：一个字符串，从最高位开始计算，每三位输出一个逗号，如何判断逗号的输出位置和访问index的关系
 * 即：（len - i - 1）% 3 == 0
 */
#include<iostream>
#include<string>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int sum = n + m;
    if(sum == 0) {
        cout << sum;
        return 0;
    }
    if(sum < 0) {
        cout << "-";
        sum = -sum;
    }

    string result = to_string(sum);
    int len = result.length();
    for(int i = 0; i < len; i++) {
        cout << result[i];
        if(i < len- 1 && (len - i - 1) % 3 == 0) 
            cout << ",";
    }

    return 0;
}

/**
 * len = 6
 * 0 1 2 3 4 5 6 7 8
 * 1 9 9 9 9 9 9
 * 1 , 9 9 9 , 9 9 9
 * 9 9 9 9 9 1
 */