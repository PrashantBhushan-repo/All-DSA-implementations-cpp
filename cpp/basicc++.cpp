// #include<iostream>
// using namespace std;
// int main()
// {
//     int  a=7,b=9,c,d,e,f,g;
//    c=a^b;
//    d=a&b;
//    e=a|b;
//    f=~a;
//    g=a-b;
//    cout<<c<<endl;
//    cout<<d<<endl;
//    cout<<e<<endl;
//    cout<<f<<endl;
//    cout<<g<<endl;
   
//     return 0;
// }




// #include<iostream>
// using namespace std;
// main()
// {
//     int8_t a=6;   //00000110
//     int8_t b=15;  //00001111
//     int8_t c;
//     c=a-b; 

//     cout<<static_cast<int>(c)<<endl;
//     c=c<<1; 
    
//     cout<<static_cast<int>(c)<<endl;
    
//      c= c>>8;
//     cout<<static_cast<int>(c)<<endl;

// }


/*use of bitwise operations:-*/





// #include<iostream>
// using namespace std;

// /*to find single element in array if it exist :-*/

// int SingleElement(int a[],int n )
// {
//     int ara=a[0];
//     for(int i=1;i<n;i++)
//         ara=ara^a[i];

//         return ara;
// }


// /*to finf no even or odd:-*/
// bool isEven(int a)
// {
//     return (a&1)==0;
// }


// /*to find no of set bit:-*/

//  int countSetBits(int n)
//  {int count=0;
//     while(n)
//     {
//       count+=n & 1;
//       n>>=1;
//     }
//     return count;
//  }

// /* used foe swapping without temp variable:-*/
// void swpa(int &a,int &b)
// {
//    a=a^b;
//    b=a^b;
//    a=a^b;
// }

// /*SetBit at Kth position*/

// int SetBit(int n,int k)
// {
//     return n |(1<<k);
// }

// /*clearing a Bit at Kth position:-*/

// int clearBit(int n, int k)
// {
//     return n & ~(1<<k);
// }

// /*toggling Bit  i.e changing 0 to 1 viseversa:-*/

// int toggleBit(int n, int k)
// {
//     return n ^(1<<k);
// }

// /*check bit of Kth position:-*/

// bool checkBit(int n ,int k)
// {
//     return n & (1<<k);
// }

// /*extracting lowest set Bit :-*/

// bool extractLowestSetBit(int n)
// {
//     return n & -n;
// }

// /*removal lowest set Bit:-*/

// int RemovalLowestSetBit(int n)
// {
//     return n & (n-1);
// }



//int main()
//{
    //int a=6,b=89;
   // swpa(a,b);
   // cout<<a<<" "<<b<<endl;
   //if(isEven(b)) 
   //cout<<"My name is prashant bhushan"<<endl;
   //else
   //cout<<"no is not even"<<endl;
   // cout<<countSetBits(b)<<endl;;

   //int x[]={1,2,3,4,2,3,1};
   // cout<<SingleElement(x,7);

   //cout<<"orignal no: "<<a<<endl<<"Setting kth position Bit fix no becomes: "<<SetBit(a,1)<<endl;
    //cout<<"orignal no: "<<a<<endl<<"clearing kth position Bit no becomes: "<<clearBit(a,2)<<endl;
   // cout<<"orignal no: "<<a<<endl<<"toggle kth position Bit no becomes: "<<toggleBit(a,3)<<endl;
     //cout<<"Bit at kth positin is: "<<checkBit(a,2)<<endl;

     //cout<<extractLowestSetBit(a)<<endl;
    // cout<<RemovalLowestSetBit(a)<<endl;


   
   // return 0;
//}




// #include <iostream>

// // Unscoped enum
// enum Color {
//     RED,
//     GREEN,
//     BLUE
// };

// // Scoped enum (enum class)
// enum class Fruit {
//     APPLE,
//     BANANA,
//     CHERRY
// };

// int main() {
//     Color myColor = RED;
//     switch (myColor) {
//         case RED:
//             std::cout << "Red color\n";
//             break;
//         case GREEN:
//             std::cout << "Green color\n";
//             break;
//         case BLUE:
//             std::cout << "Blue color\n";
//             break;
//     }

//     Fruit myFruit = Fruit::APPLE;
//     switch (myFruit) {
//         case Fruit::APPLE:
//             std::cout << "Apple\n";
//             break;
//         case Fruit::BANANA:
//             std::cout << "Banana\n";
//             break;
//         case Fruit::CHERRY:
//             std::cout << "Cherry\n";
//             break;
//     }

//     return 0;
// }




