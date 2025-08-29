#include <iostream> //preprocessor directive for input output stream
#include <vector> //preprocessor directive for vector header
using namespace std;

int sr(vector<int>& arr, int x) { //Function To Search An Element In An Array
    for (int i = 0; i < arr.size(); i++) //Loop For Traversing The Array
        if (arr[i] == x) //Check If The Current Element Is Equal T x
            return i;
    return -1;
}

int main() {
    vector<int> arr = {18, 72, 24, 51, 9, 45, 33, 10, 27, 81, 6, 78, 12, 90, 15, 3};
    int x = 10; // Element To Be Searched
    int result = sr(arr, x); //Calling The Search Function
    (result == -1) ? cout << "Element In Not Present In Array, Try Again!" //Output If Element Not Found
                   : cout << "Element Present At The Index " << result; //Output If Element Found
    return 0;
}