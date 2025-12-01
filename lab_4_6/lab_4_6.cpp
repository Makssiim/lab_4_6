#include <iostream>
#include <iomanip>
#include <cmath> 

using namespace std;

int main()
{
    double P;      
    double P1, P2;
    int n, i;

    cout << fixed << setprecision(6);

    
    P = 1;
    n = 1;
    while (n <= 10)
    {
       
        P1 = 1;
        i = n;
        while (i <= 10)
        {
            P1 *= (i * i);
            i++;
        }


        P2 = 1;
        i = n;
        while (i <= 10)
        {
            P2 *= (i * i);
            i++;
        }

        P *= (P1 + P2) / n;
        n++;
    }
    cout << P << endl;
    
    P = 1;
    n = 1;
    do {
        
        P1 = 1;
        i = 1;
        do {
            P1 *= (i * i);
            i++;
        } while (i <= n);

        
        P2 = 1;
        i = n;
        do {
            P2 *= (i * i);
            i++;
        } while (i <= 10);

        P *= (P1 + P2) / n;
        n++;

    } while (n <= 10);
    cout << P << endl;

    
    P = 1;
    for (n = 1; n <= 10; n++)
    {
        
        P1 = 1;
        for (i = 1; i <= n; i++)
        {
            P1 *= (i * i);
        }

        
        P2 = 1;
        for (i = n; i <= 10; i++)
        {
            P2 *= (i * i);
        }

        P *= (P1 + P2) / n;
    }
    cout << P << endl;

     
    P = 1;
    for (n = 10; n >= 1; n--)
    {
        
        P1 = 1;
        for (i = 1; i <= n; i++)
        {
            P1 *= (i * i);
        }

        
        P2 = 1;
        for (i = 10; i <= 10; i++)
        {
            P2 *= (i * i);
        }

        P *= (P1 + P2) / n;
    }
    cout << P << endl;

    return 0;
}