#include <iostream>
using namespace std;
template <typename T>
T add(T x,T y){
    return (x>y)? x:y;
}
int main(){
    cout << add (5,8)<<endl;
     cout << add (5.3654,0.65)<<endl;
      cout << add (5.656,9.63)<<endl;
    return 0;
}