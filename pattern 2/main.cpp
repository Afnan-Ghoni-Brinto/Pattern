#include <iostream>
using namespace std;
int main()
{int s;
    cout << "Give me the row number " << endl;
    cin>>s;
    for(int i=s;i>0;i--){
        for(int j=i;j>0;j--){
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}
