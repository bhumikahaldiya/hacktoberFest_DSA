// C++ program for Binary Search for
// Rational Numbers without using
// floating-point arithmetic
#include <iostream>
#include <vector>
using namespace std;

class Rational{
public:
	int p;
	int q; 
	Rational(int num, int den) {
	    p = num;
	    q = den;
	}
};

// Utility function to compare two
// Rational numbers 'a' and 'b'.
// It returns:
//  0 --> When 'a' and 'b' are equal
//  1 --> When 'a' is greater than 'b'
// -1 --> When 'b' is greater than 'a'
int compare(Rational& a, Rational& b) {
    
	// If a/b (operator) b/a, then 
	// a.p * b.q (op) a.q * b.p
	if (a.p * b.q == a.q * b.p)
		return 0;
	if (a.p * b.q > a.q * b.p)
		return 1;
	return -1;
}

// Returns the index of 'x' in the vector 'arr' within the range [l, r]
// if it is present, else returns -1.
// It uses Binary Search for efficient searching.
int binarySearch(vector<Rational>& arr, Rational& x) {
    int l = 0, r = arr.size()-1;
    
    while (l <= r) {
        int mid = l + (r - l) / 2;

        // If the element is present at the middle itself
        if (compare(arr[mid], x) == 0)
            return mid;

        // If the element is smaller than the middle element,
        // it can only be present in the left subarray
        if (compare(arr[mid], x) > 0)
            r = mid - 1;

        // Else, the element can only be 
        // present in the right subarray
        else
            l = mid + 1;
    }

    // Element is not present in the array
    return -1;
}

int main() {
	vector<Rational> arr = { {1, 5}, {2, 3}, {3, 2}, {13, 2} };
	Rational x(3, 2);

	cout << binarySearch(arr, x);

	return 0;
}
