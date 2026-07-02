#include <iostream>

using namespace std;

int main()
{
    int arr[100], num, i, search;

    std::cout<<"how many elements will be in your array?";
    std::cin>>num;

    std::cout<<"enter the elements for your array\n";

    for(i=0;i<num;i++)
    {
        std::cin>>arr[i];
    }

    std::cout<<"what element do you want to find?";
    std::cin>>search;

    for(i=0;i<num;i++)
    {
        if(search==arr[i])
        {
            std::cout<<"element found";
            break;
        }
    }
    if(i==num)
    {
        std::cout<<"element not found";
    }

    return 0;
}
