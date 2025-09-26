#include <iostream>
#include <vector>
using namespace std;

class PushZerosToEnd {
public:
    void pushZerosToEnd(vector<int>& arr) {
        int n = arr.size();
        vector<int> temp;

        // Step 1: collect all non-zero elements
        for (int i = 0; i < n; i++) {
            if (arr[i] != 0)
                temp.push_back(arr[i]);
        }

        // Step 2: append zeros at the end
        while (temp.size() < n)
            temp.push_back(0);

        // Step 3: print using normal for loop
        for (int i = 0; i < n; i++)
            cout << temp[i] << " ";
        cout << endl;
    }
};

int main() {
    Solution s;
    vector<int> arr;
    
    // Initialize vector using push_back
    arr.push_back(1);
    arr.push_back(2);
    arr.push_back(0);
    arr.push_back(4);
    arr.push_back(3);
    arr.push_back(0);
    arr.push_back(5);
    arr.push_back(0);
    
    s.pushZerosToEnd(arr);  // will print inside the function
    return 0;
}

