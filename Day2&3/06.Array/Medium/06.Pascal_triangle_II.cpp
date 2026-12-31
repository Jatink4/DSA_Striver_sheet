#include <bits/stdc++.h>
using namespace std;

vector<int> getRow(int rowIndex)
{
    vector<int> row(rowIndex + 1, 0);
    row[0] = 1;

    for (int level = 1; level <= rowIndex; level++)
    {
        for (int col = level; col >= 1; col--)
        {
            row[col] = row[col] + row[col - 1];
        }
    }

    return row;
}


int main() {
    int rowIndex = 5;

    vector<int> answer = getRow(rowIndex);
    for (int value : answer) {
        cout << value << " ";
    }
    cout << '\n';

    return 0;
}
