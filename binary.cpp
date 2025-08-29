#include <iostream> //preprocessor directive for input output stream
#include <vector> //preprocessor directive for vector header
using namespace std;

int bs(vector<int>& arr, int x) {
    int l = 0;
    int h = arr.size() - 1;
    while (l <= h) {
        int mid = l + (h - l) / 2;

        // Checking Whether The x Is Present At Mid Or Not
        if (arr[mid] == x)
            return mid;
        
        // If x Is Greater We'll Ignore The Left Half
        if (arr[mid] < x)
            l = mid + 1;
        
        // If x Is Smaller We'll Ignore The Right Half
        else
            h = mid - 1;
    }
    return -1; // Element Is Not Present In The Array

}

int main() {
    vector<int> arr = {3, 6, 9, 10, 12, 15, 18, 24, 27, 33, 45, 51, 72, 78, 81, 90}; // Sorted Array
    int x = 24; // Element To Be Searched
    int result = bs(arr, x); // Calling The Search Function
    if (result == -1) cout << "Element In Not Present In Array, Try Again!"; // Output If Element Not Found
    else              cout << "Element Present At The Index " << result; // Output If Element Found
    return 0;
}