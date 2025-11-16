#include <iostream>
using namespace std; 
	
int depth = 0;        
int maxDepth = 0;     
	
int Ackermann(int m, int n)
{
    depth++;                  
    if (depth > maxDepth)
        maxDepth = depth;

    int result;

    if (m == 0)
        result = n + 1;
    else if (n == 0)
        result = Ackermann(m - 1, 1);
    else
        result = Ackermann(m - 1, Ackermann(m, n - 1));

    depth--;                  
    return result;
}

int main()
{
    int m, n;
    cout << "m = "; cin >> m;
    cout << "n = "; cin >> n;

    int value = Ackermann(m, n);

    cout << "A(" << m << ", " << n << ") = " << value << endl;
    cout << "Max recursion depth = " << maxDepth << endl;

    return 0;
}
