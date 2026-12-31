#include <iostream>
using namespace std;

int main()
{
    int* p = 0;
    //cout << *p;		// 无法获取地址p为0的值

    char name[] = "stevepro";
    char c = name[10];  //数组越界
    cout << c;			// garbage (no crash)

    return 0;
}