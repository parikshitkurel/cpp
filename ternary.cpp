#include <iostream> //preprocessor directive for input output stream
#include <vector> //preprocessor directive for vector header
using namespace std;

int bs(vector<int>& arr, int x) {
    int l = 0;
    int h = arr.size() - 1;
    int minIndex = -1;
    while (l <= h) {
        //To Divide The Array Into Three Parts
        int mid1 = l + (h - l) / 3;
        int mid2 = h - (h - l) / 3;

        //If Both mid1 and mid2 Point To Equal
        if (arr[mid1] == arr[mid2])
        
            l = mid1 + 1;
            h = mid2 - 1;

            minIndex = mid1;  
        }
        
        else if (arr[mid1] < arr[mid2]) {
            high = mid2 - 1;

            minIndex = mid1;  
        }
    }

    return minIndex;
}

int main() {
    vector<int> arr = {9, 7, 1, 2, 3, 6, 10};

    int idx = findMinIndex(arr);
    cout << idx << endl;  

    return 0;
}