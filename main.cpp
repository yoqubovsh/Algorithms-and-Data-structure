
//                1 Set of Problems on arrays
//   Problem 1

// #include <iostream>
// using namespace std;
// int main() {
//     int n=5;
//     bool flag=false;
//     int arr[]={1,2,3,2,1};
//     for (int i=1;i<n/2;i++) {
//         if (arr[i]==arr[n-i-1])
//             flag=true;
//         else
//             flag=false;
//     }
//     if (flag==true)
//         cout<<"YES";
//     else
//         cout<<"NO";
//     return 0;
// }


//    Problem 1
// #include <iostream>
// using namespace std;
//
// bool isPalindrome(int nums[], int n) {
//     for (int i = 0; i < n / 2; ++i) {
//         if (nums[i] != nums[n - i - 1]) {
//             return false;
//         }
//     }
//     return true;
// }
//
// int main() {
//     int n = 5;
//     int nums[] = {1, 2, 3, 2, 3};
//
//     if (isPalindrome(nums, n)) {
//         cout << "YES" << endl;
//     } else {
//         cout << "NO" << endl;
//     }
//
//     return 0;
// }


//   Problem 2
// #include <iostream>
// using namespace std;
//
// int main() {
//     int n, x;
//     cin >> n;
//     int nums[n];
//     for (int i = 0; i < n; i++) {
//         cin >> nums[i];
//     }
//     cin >> x;
//
//     int index = -1;
//     for (int i = 0; i < n; i++) {
//         if (nums[i] == x) {
//             index = i;
//             break;
//         }
//     }
//
//     cout << index << endl;
//     return 0;
// }
//

//   Problem 3
// #include <iostream>
// using namespace std;
//
// int main() {
//     int n;
//     cin >> n;
//     int nums[n];
//     int sum = 0;
//
//     for (int i = 0; i < n; i++) {
//         cin >> nums[i];
//         sum += nums[i];
//     }
//
//     int average = sum / n;
//     cout << average << endl;
//
//     return 0;
// }


//   Problem 4
// #include <iostream>
// #include <vector>
// using namespace std;
//
// int main() {
//     int n;
//     cin >> n;
//     vector<int> nums(n);
//
//     for (int i = 0; i < n; i++) {
//         cin >> nums[i];
//     }
//
//     for (int i = 0; i < n; i++) {
//         if (i == 0) {
//             if (n > 1 && nums[i] > nums[i + 1]) {
//                 cout << i << " ";
//             } else if (n == 1) {
//                 cout << i << " ";
//             }
//         } else if (i == n - 1) {
//             if (nums[i] > nums[i - 1]) {
//                 cout << i << " ";
//             }
//         } else {
//             if (nums[i] > nums[i - 1] && nums[i] > nums[i + 1]) {
//                 cout << i << " ";
//             }
//         }
//     }
//
//     cout << endl;
//     return 0;
// }


//                        2 Set of Problems on multidimensional array

//    Problem 1
// #include <iostream>
// using namespace std;
//
// int main() {
//     int n, m;
//     cin >> n >> m;
//
//     int matrix[n][m];
//
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < m; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     for(int j = 0; j < m; j++) {
//         for(int i = 0; i < n; i++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << "\n";
//     }
//
//     return 0;
// }


//    Problem 2
// #include <iostream>
// #include <vector>
// using namespace std;
//
// int main() {
//     int n, m;
//     cin >> n >> m;
//     int matrix[n][m];
//
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < m; j++) {
//             cin >> matrix[i][j];
//         }
//     }
// }


//                                3 Set of Problems on vectors

//    Problem 3
