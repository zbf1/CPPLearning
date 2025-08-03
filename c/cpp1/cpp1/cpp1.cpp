#include<iostream>
#include<math.h>
using namespace std;

int divNum(int a,int b,int &newA)
{
    int c = 0,d = 0;
    while (1)
    {
        
        if (a % b == 0)
        {
            d = 1;
            a /= b;
            c++;
            continue;
        }
        else if(d == 1)
        {
            newA = a;
            return c;
        }
        else
        {
            return -1;
        }
    }
    
    return c;
}

int addNum(int a,int b)
{
    int result =  1;
    for (int i = 1; i <= b; i++)
    {
        result += pow(a, i);
    }
    return result;
}

int main()
{
    int a, b = 2, power, result = 1, oldA,newA;
    cout << "Please enter your number:";
    cin >> a;
    oldA = a;
    newA = a;
    while (a!=1)
    {
        power = divNum(a, b,newA);
        a = newA;
        if (power != -1)
        {
            if (a != 1)
            {
                result *= addNum(b, power);
            }
            else
            {
                result *= addNum(b, power);
                break;
            }
        }
        b++;
    }
    result -= oldA;
    if (result > oldA)
    {
        cout << "The number is an abundant number!" << endl;
    }
    else
    {
        cout << "The number isn't an abundant number!" << endl;
    }
    cout << endl;
    cout << "Teacher, my algorithm is so good that I need your praise!" << endl;
    cout << "Or I'll cry and scream and crawl in the dark" << endl;

    

    system("pause");
    return 0;
}