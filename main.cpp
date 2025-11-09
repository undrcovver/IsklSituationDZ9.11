#include <iostream>

using namespace std;

class Point
{
    int x, y;
public:
    Point(){}
    Point(int a, int b)
    {
        if (a < 0 || b < 0)
        {
            throw "X < 0 || Y < 0";
        }
        
        x = a;
        y = b;
       
    }
    int SetX(int a)
    {
       if (a < 0)
            {
                throw - 1;
                x = a;
            }
          

    }
    int SetY(int b)
    {
        if (b < 0)
        {
            throw - 1;
            y = b;
        }
       
    }
};

int main()
{
    
    try
    {
        Point obj1(1, 2);
        Point obj2(-10, 4);

        cout << "after throw\n";
    }
    catch (int a)
    {
        cout << "rez " << endl;
    }
    catch (const char* str)
    {
        cout << "catch exception int " << endl;
    }
	catch (...)
	{
		cout << "catch exception int "  << endl;
	}
    return 0;

}