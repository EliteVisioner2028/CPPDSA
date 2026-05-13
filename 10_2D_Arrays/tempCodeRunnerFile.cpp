
// int findDiagonalSum(int arr[][3], int rowSize, int colSize) {
//     int primaryDiagonalSum = 0;
//     int secondaryDiagonalSum = 0;

//     for (int i = 0; i < rowSize; i++) {
//         primaryDiagonalSum += arr[i][i];               // Primary diagonal: (i, i)
//         secondaryDiagonalSum += arr[i][colSize - i - 1]; // Secondary diagonal: (i, colSize-i-1)
//     }

//     cout << "Primary Diagonal Sum: " << primaryDiagonalSum << endl;
//     cout << "Secondary Diagonal Sum: " << secondaryDiagonalSum << endl;

//     return primaryDiagonalSum + secondaryDiagonalSum;
// }