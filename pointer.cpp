//************************************************************************pointer******************************************************************************
// #include <iostream>
// using namespace std;
// void changeA(int *a) {
//     *a=20;
// }
// int main() {
//     int x=5;
//     int *p=&x;
//     int **q=&p;
//
//
//     // cout<<x<<endl;
//     // cout<<p<<endl;
//     // cout<<&x<<endl;
//     // cout<<*p<<endl;
//     // cout<<**q<<endl;
//     // cout<<&p<<endl;
//
//     int a=40;
//     changeA(&a);
//     cout<<a<<endl;
//
//
//
//
//
//
// }

//*********************************************************************************************************************************************************
// #include <iostream>
// using namespace std;
// void changeByValue(int a) {
//  a=20;
// }
//
// void changeByRefAlias(int &b) {
//     b=20;
// }
// void changeByRefPointer(int *a) {
//     *a=30;
// }
// int main() {
//     int a=10;
//     // changeByValue(a);
//     // cout<<a<<endl;
//     // changeByRefAlias(a);
//     // cout<<a<<endl;
//     changeByRefPointer(&a);
//     cout<<a<<endl;
// }

//********************************************************************************************************************************************************


// #include <iostream>
// using namespace std;
// int main() {
//     int arr[10]={5,2,3,4,5,6,7,8,9,9};
//     int *ptr=arr;
//     cout<<*arr<<endl;
//     cout<<*(ptr+1)<<endl;
//     cout<<*(ptr+7)<<endl;
//     cout<<*(ptr+3)<<endl;
//
//
// }
// direct value access kora jay


//************************************************************************array******************************************************************************

// #include <iostream>
// using namespace std;
// int main() {
//     int score[5]={56,90,67,87,89};
//     int size=sizeof(score)/sizeof(int);
//     cout<<size<<endl;
//     for (int i=0;i<=size;i++) {
//         cout<<score[i];
//     }cout<<" "<<endl;
// return 0;
// }

//***************************************************************************************************************************************************************

// #include <iostream>
// using namespace std;
// int main() {
//     int num[]={5,12,16,45,23,-76};
//     int smallest= INT_MAX;
//     for (int i=0;i<=sizeof(num);i++) {
//         if (num[i]<smallest) {
//             smallest=num[i];
//         }
//
//     }
//     cout<<smallest<<endl;
// }


//*****************************************************************************************************************************************************************


// #include <iostream>
// using namespace std;
// int main() {
//     int num[]={5,12,16,45,23,-76};
//     int Biggest= INT_MIN;
//     for (int i=0;i<6;i++) {
//         // if (num[i]>Biggest) {
//         //    Biggest =num[i];
//         // }
//         max(num[i],Biggest);
//     }
//     cout<<Biggest<<endl;
// return 0;
// }


//**************************************************************************************************************************************************************

//
// #include <iostream>
// using namespace std;
//
// void changeArr(int score[],int size) {
//     cout<<"in func"<<endl;
//     for (int i=0;i<size;i++) {
//         score[i]=2*score[i];
//     }
// }
//
//
//
//
// int main() {
//     int score[5]={56,90,67,87,89};
//     int size=sizeof(score)/sizeof(int);
//         changeArr(score,6);
//   cout<<"in main"<<endl;
//     for (int i=0;i<size;i++) {
//         cout<<score[i]<<endl;;
//     }
// return 0;
// }