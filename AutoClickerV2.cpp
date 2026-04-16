#include <iostream>
#include <Windows.h>
using namespace std;

void menu()
{
	cout << "Press 'X' to enable and 'Z' to disable autoclicker\n";
	cout << "Press 'W' to speed up the clicker and 'S' to slow down\n";
}

void clicker()
{
	bool click = false; //do not click yet
	int clickspeed = 1000;
	while (true)
	{
		if (GetAsyncKeyState('Z')) //if 'Z' is pressed click = false
		{
			click = false;
		}
		else if (click == true) // if click = true it will press the mouse button down and up really fast
		{
			mouse_event(MOUSEEVENTF_LEFTDOWN, 0, 0, 0, 0);
			mouse_event(MOUSEEVENTF_LEFTUP, 0, 0, 0, 0);
			Sleep(1000/clickspeed); //the user can adjust the speed of the click here
		}
		else if (GetAsyncKeyState('X')) //if X is pressed click = true
		{
			click = true; 
		}
		
		if (GetAsyncKeyState('W'))
		{
			if (clickspeed < 5000) clickspeed++;
			cout << clickspeed << "\n";
			Sleep(1);
		}
		else if (GetAsyncKeyState('S'))
		{
			if (clickspeed > 1) clickspeed--;
			cout << clickspeed << "\n";
			Sleep(1);
		}
		
	}
}		

int main()
{
	menu();
	clicker();

	return 0;
}