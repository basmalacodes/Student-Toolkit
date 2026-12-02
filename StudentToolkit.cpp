#include <iostream>
using namespace std;
int main()
{
	int choice;
	do
	{
	cout << "Welcome to Student Toolkit!\n";
	cout << "Your simple assistant for daily calculations.\n\n"; 
    cout << 
	"================================================\n";
    cout << "    STUDENT  TOOLKIT\n";
    cout << 
	"================================================\n";

    cout << "1. Calculate Average\n";
    cout << "2. Even or Odd\n";
    cout << "3. Compare Two Numbers\n"; 
    cout << "4. Simple Calculator\n";
    cout << "5. Exit\n"; 

    cout << "Choose an option: ";

	cin >> choice;
	if (cin.fail())
	{
		cout << "Invalid Input\n";
		cin.clear();
		cin.ignore(1000, '\n');
		continue;
	}
	
	switch (choice)
	{
	case 1:
		{
		int count;
		double grade, sum = 0;
		bool valid = true;

		cout << "How many subjects do you have?";
		cin >> count;
		if (count <= 0)
		{
			cout << "Invalid number of subjects\n";
			break;
		}
	
		for (int i =1; i <= count; i++)
		{
			cout << "Enter grade " << i << ":";
			cin >> grade;
			if (grade < 0 || grade > 100)
			{
				cout << "Invalid grade\n";
				valid = false;
				break;
			}

			sum += grade;
		}
		if (valid)
		{
		double average = sum / count;

		cout << "Your average is: " << average << "\n";
		break;
		}
		}
	case 2:
		{
		int num;
		cout << "Enter a number: ";
		cin >> num;

		if (num % 2 == 0)
		{
			cout << "Even\n";
		}
		else 
		{
			cout << "Odd\n";
		}
		break;
		}
	case 3:
		{
		int num1 , num2;

		cout << "Enter two numbers: ";
		cin >> num1 >> num2;

		if (num1 > num2)
			cout << "The first number is greater\n";
		else if (num2 > num1)
			cout << "The second number is greater\n";
		else 
		cout << "Both numbers are equal\n";

		break;
		}
	case 4:
		{ 
			double num1 , num2;
			int op;

			cout << "Enter two numbers; ";
			cin >> num1 >> num2;

			cout << "1. Addition\n";
			cout << "2. Substraction\n";
			cout << "3. Multiplication\n";
			cout << "4. Division\n";
			cout << "Choose an operator: ";
			cin >> op;
			
			switch (op)
			{
			case 1:
				cout << "Result = " << num1 + num2 << "\n";
				break;
			case 2:
				cout << "Result = " << num1 - num2 << "\n";
				break;
			case 3:
				cout << "Result = " << num1 * num2 << "\n";
				break;
			case 4:
				if (num2 != 0)
					cout << "Result = " << num1 / num2 << "\n";
				else 
					cout << "cannot divide by zero\n";
				break;
			default:
				cout << "Invalid operation\n";
			}

		break;
			}
	case 5: 
		cout << "Goodbye!\n";
		break;
	default:
		cout << "Invalid Choice\n";
	}

} while (choice != 5);

return 0;




















}