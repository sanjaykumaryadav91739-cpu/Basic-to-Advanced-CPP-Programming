#include<iostream>
#include<vector>
#include<cctype>
using namespace std;

string zigzag(string s, int numRows){

    if(numRows <= 1){
        return s;
    }

    // lowercase -> uppercase
    for(int i=0; i<s.size(); i++){
        s[i] = toupper(s[i]);
    }

    // Final answer ke liye same logic
    vector<string> row(numRows);

    int r = 0;
    int direction = 1;

    for(int i=0; i<s.size(); i++){

        row[r] += s[i];

        if(r == 0){
            direction = 1;
        }

        if(r == numRows-1){
            direction = -1;
        }

        r += direction;
    }

    // -------------------------
    // Actual Zigzag Pattern
    // -------------------------

    int cycle = 2 * numRows - 2;
    int columns = (s.size() / cycle + 1) * (numRows - 1);

    vector<vector<char>> pattern(
        numRows,
        vector<char>(columns, ' ')
    );

    int currentRow = 0;
    int currentCol = 0;
    bool down = true;

    for(int i=0; i<s.size(); i++){

        pattern[currentRow][currentCol] = s[i];

        if(currentRow == 0){
            down = true;
        }
        else if(currentRow == numRows-1){
            down = false;
        }

        if(down){
            currentRow++;
        }
        else{
            currentRow--;
            currentCol++;
        }
    }

    cout << "\nZigzag Pattern:\n";

    for(int i=0; i<numRows; i++){

        for(int j=0; j<columns; j++){

            if(pattern[i][j] != ' '){
                cout << pattern[i][j];
            }
            else{
                cout << " ";
            }

            cout << "  ";
        }

        cout << endl;
    }

    // Final Answer
    string ans = "";

    for(int i=0; i<numRows; i++){
        ans += row[i];
    }

    return ans;
}

int main(){

    string s;
    int numRows;

    cout << "Enter String: ";
    getline(cin,s);

    cout << "Enter No. of rows: ";
    cin >> numRows;

    string ans = zigzag(s,numRows);

    cout << "\nFinal Answer: " << ans;

    return 0;
}