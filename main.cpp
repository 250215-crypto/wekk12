#import <iostream>
using namespace std;

//problem 1
// int max(int *arr,int size){
//     int maxval=*arr;
//     int *ptr=arr;
//     for(int i=0;i<size;i++) {
//         if ((*ptr+i)>maxval) {
//             maxval=*(ptr+i);
//         }
//     }
//     return maxval;
// }
// int main() {
//     int heights[]={150,165,172,160,180};
//     int size=5;
//     int maxval=max(heights,size);
//     cout<<"meximum height: "<<maxval<<endl;
//     cout<<endl;
//     return 0;
// }

//problem 2
// int main() {
//     int a,b;
//     cout<<"enter value for a: ";
//     cin>>a;
//     cout<<"enter value for b: ";
//     cin>>b;
//     int *ptrA=&a;
//     int *ptrB=&b;
//     cout<<"value of a pointer: "<<ptrA<<" "<<ptrB<<endl;
//     cout<<"value of b pointer: "<<ptrB<<endl;
//     return 0;
// }

//problem 3
// int main() {
//     int n;
//     cout<<"enter number of elements: ";
//     cin>>n;
//     int *arr=new int[n];
//     cout<<"enter array elements: ";
//     for(int i=0;i<n;i++)
//         cin>>arr[i];
//     int *ptrmax=arr;
//     for (int i = 1; i < n; i++) {
//         if (*(arr+i)>*ptrmax) {
//             ptrmax=arr+i;
//         }
//     }
//     cout<<"max value: "<<*ptrmax<<endl;
//     cout<<"pointer to the max value: "<<ptrmax<<endl;
//     return 0;
// }

//problem 4
// #define val 32.3;
// #define number 50;
// int a;
// int fun() {
//     return a;
// }
// int foo() {
//     return a;
// }
// int main() {
//     int n1=9,n2=11,*ptr_1=nullptr,*ptr_2=nullptr,k=0;
//     double t;
//     ptr_1=&n1;
//     ptr_1=&n2;
//     ptr_2=&n2;
//     ptr_2=&n1;
//     t=val;
//     k=n2;
//     foo()=number;
//     fun()=number;
//     cout<<number<<" "<<n2<<" "<<t<<" "<<k<<endl;
// }

//problem 5
// int main() {
//     int arr[10]=rand()%100;
//     int *ptrA=arr;
//     cout<<"Addess\t\tValue\n";
//     for(int i=0;i<10;i++)
//         cout<<ptrA[i]<<"\t"<<*(ptrA+i);
//     return 0;
// }

//problem 6
// int main() {
//     int msg=42;
//     int *ptr=&msg;
//     cout<<"secret message: "<<*ptr<<endl;
//     return 0;
// }

//problem 7
// float calculateAverage(int *arr,int size) {
//     int sum = 0;
//     int *ptr = arr;
//     for (int i = 0; i < size; i++) {
//         sum += *(ptr+i);
//     }
//     return sum / size;
// }
// int main() {
//     int scores[]={88,76,90,85,92};
//     int size=5;
//     float average = calculateAverage(scores,size);
//     cout<<"Average: "<<average<<endl;
//     return 0;
// }

//problem 8
// int main() {
//     int treatures[]={10,20,30,40,50};
//     int *ptr=treatures;
//     ptr=ptr+4;
//     cout<<"Last treature value: "<<*ptr<<endl;
//     return 0;
// }

//problem 9
// int main() {
//     int score=75;
//     int *ptr=&score;
//     cout<<"original score: "<<score<<endl;
//     ptr=ptr+10;
//     cout<<"updated score: "<<score<<endl;
//     return 0;
// }

//problem 10
// void reverse(int arr[],int size) {
//     int *left = arr;
//     int *right = arr + size - 1;
//     while (left < right) {
//         int temp = *left;
//         *left = *right;
//         *right = temp;
//         --right;
//         ++left;
//     }
// }
// int main() {
//     int arr[]={1,2,3,4,5};
//     int size=5;
//     reverse(arr,size);
//     cout<<"reversed array: ";
//     for (int i=0;i<5;++i)
//         cout<<arr[i]<<" ";
//     cout<<endl;
//     return 0;
// }