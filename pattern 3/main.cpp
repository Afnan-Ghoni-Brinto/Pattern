#include <iostream>
using namespace std;
int main()
{int s;
    cout << "Give me the row number " << endl;
    cin>>s;
    for(int i=1;i<=s;i++){
        for(int j=1;j<=s-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}
