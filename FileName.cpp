#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ifstream fin;
	ofstream fout;
	int num1 = 0; 
	long long int num2 = 0;
	char character = '\0';
	bool flag = 0;
	float num3 = 0.0;
	

	fin.open("integer.txt");
	for (int i = 0; i < 1; i++)
	{
		fin >> num1;
		cout << num1 << endl << endl << endl;
		
	}
	fin.close();


	fin.open("double.txt");
	for (int i = 0; i < 1; i++)
	{
		fin >> num2;
		cout << num2 <<endl<<endl<< endl;
	}
	fin.close();


	fin.open("float.txt");
	for (int i = 0; i < 1; i++)
	{
		fin >> num3;
		cout << num3 <<endl<<endl<< endl;
	}
	fin.close();


	fin.open("character.txt");
	for (int i = 0; i < 1; i++)
	{
		fin >> character;
		cout << character <<endl<<endl<< endl;
	}
	fin.close();


	fin.open("boolean.txt");
	for (int i = 0; i < 1; i++)
	{
		fin >> flag;
		cout << flag <<endl<<endl<< endl;
	}
	fin.close();



	return 0;
}