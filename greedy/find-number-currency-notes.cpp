#include <bits/stdc++.h>

using namespace std;

void countCurrency(int amount){
    int notes[] = {2000, 500, 200, 100, 50, 20, 10, 5, 1};
    int res[9] = { 0 };

    for(int i = 0; i < 9; i++){
        if( amount >= notes[i] ){
            res[i] = amount / notes[i];
            amount = amount % notes[i];
        }
    }

    for(int i = 0; i < 9; i++){
        if(res[i] == 0) continue;
        cout << notes[i] << " : " << res[i] << endl;
    }

}

// Driver function
int main()
{
    int amount = 868;
    countCurrency(amount);
    return 0;
}