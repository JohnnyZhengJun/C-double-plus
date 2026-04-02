/*
gcd: a function gcd that returns the gcd of two integers.
*/

#include<iostream>
#include<algorithm>
using namespace std;

int GCD(int i, int j)
{
	while (( i %= j) && (j %= i));
	return i + j;
}

int main()
{
	int N, G;
	while (cin >> N >> G && N && G)
	{
		G = 0;
		for (int i = 1; i < N; i++)
		{
			for (int j = i + 1; j <= N; j++)
			{
				G += GCD(i, j);
			}
		}
		cout << G << "\n";
	}
	return 0;
}
