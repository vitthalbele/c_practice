//#include <stdio.h>
//#include <stdlib.h>
//
//int main()
//{
  // printf("Hello world!\nhello world \nhellow world");
    //return 0;

//};
/*
#include<stdio.h>
void main()
}
printf("hellow world");
printf("helloW\nhelloww\nhiee");
}
*/

// what  is intiger ?
// a whole number like 2 4 5 not a fraction numbers
// 90,89,90

// what is float ?
//  the decimal number not a fractional nummber
// ex : 3.675458,2.768900

/*
void main()
{
    int a=10;
    printf("A is %d\n",a);
    printf("A is %d\n",a);

    a= 20;
    printf("A is %d\n",a);
    printf("A is %d\n",a);

    a=30;
    printf("A is %d\n",a);
    printf("A is %d\n",a);

}
*/



// wha tis %d?
//fractional decimal numbers

/*
void main()
{
    const int a=30;
    printf("A is %d\n",a);
    printf("A is %d\n",a);


   //  a=40;
     printf("A is %d\n",a);
     printf("A is %d\n",a);

   //  a=40;
     printf("A is %d\n",a);
     printf("A is %d\n",a);
}
*/
//using const we cant change the value of a
// if can change the value then it is varialble
// ex : Pi value 3.1415
/*
void main()
{
    int a=10.908;
    printf("%d",a);//10
}
*/
//only 10 will store in int after decimal point skips
//10/20/30  value/body
//1002  address/location
// ; statement complete

// a is variable

/*
void main()
{
    float a=10.675;
    printf("%f",a);//10.675000

}
*/
/*
void main()
{
    int a=-10;
    printf("%d",a);// -10

}
*/
 // compiler provide automitically called as (+)implisitly.
 // user provider(we provide ) called as (-)explicitly.

/*
void main()
{
    int a= -10 ;
    printf("    %d",a);// ___-10

}
*/



/*
void    main  (   )
  {   int    a=   -10;
      printf  (     "        %d"    , a);//____-10
  }

*/

/*

void main()
{   int a = 10.987;
    printf("%d",a);//10
}
*/


// 0 /1 bites
//8 bites = 1byte
//1024 bytes= 1kb
//1024 kb = 1 MB
//1024 mb = 1 GB
// Bits,Bytes,KB,MB,GB,TB,PB,YB,GB,ZB,XB
/*
| Abbreviation | Full Form     | Value              |
| ------------ | ------------- | ------------------ |
|   KB         |     Kilobyte  | 1 KB = 1,024 Bytes |
|   MB         |     Megabyte  | 1 MB = 1,024 KB    |
|   GB         |     Gigabyte  | 1 GB = 1,024 MB    |
|   TB         |     Terabyte  | 1 TB = 1,024 GB    |
|   PB         |     Petabyte  | 1 PB = 1,024 TB    |
|   EB         |     Exabyte   | 1 EB = 1,024 PB    |
|   ZB         |     Zettabyte | 1 ZB = 1,024 EB    |
|   YB         |     Yottabyte | 1 YB = 1,024 ZB    |

*/


//sizeof => how much memory in bytes
/*
void main()
{
    int a =10;

    printf("%d\n",sizeof(int) );//4
    printf("%d\n",sizeof(a));//4
    printf("%d\n",sizeof(10));//4
    printf("%d\n",sizeof(-10));//4
}
*/



//GCC range     =  - + 2147483647
//turbo c range = - + 32767
/*
void main()
{
     int a = 2147483647  ;
     printf("%d\n",a); //2147483647

     a=2147483648;

     printf("%d\n",a);//-2147483648

     a=2147483649;
     printf("%d\n",a);//-2147483647

     a=2147483650;
     printf("%d\n",a);//-2147483646

}

*/
/*
void main()
{
    int a=145;
    printf("%d",sizeof (a));
}

*/
/*
void main()
{
    float a=1.67;
    printf("%f\n",a);//1.670000
    printf("%.2f\n",a);//1.67
    printf("%.3f\n",a);//1.670
    printf("%.4f\n",a);//1.6700
    printf("%.0f\n",a);//2

    a=10.25;
    printf("%f\n",a);//10.250000
    printf("%.3f\n",a);//10.250
    printf("%.2f\n",a);//10.25
    printf("%.0f\n",a);//10

    a= -10.23;
    printf("%f\n",a);//-10.230000
    printf("%.3f\n",a);//-10.230
    printf("%.5f\n",a);//-10.23000
    printf("%.0f\n",a);//-10

    a= 10.444444444444;
    printf("%f\n",a);//10.444445
    printf("%.2f\n",a);//10.44
    printf("%.7f\n",a);//10.4444447
    printf("%.4f\n",a);//10.4444
    printf("%.5f\n",a);//10.44444
    printf("%.6f\n",a);//10.444445

    a=10000;
    printf("%f\n",a);//10000.000000
    printf("%.3f\n",a);//10000.000
    printf("%.0f\n",a);//10000

    a=1.2e5;
    printf("%f\n",a);//120000.000000


    a=1.e5;
    printf("%f\n",a);//100000.000000

    a=1.3e6;
    printf("%f\n",a);//1300000.000000

    a=1e0;
    printf("%f\n",a);//1.000000


    a=3.2e38;
    printf("%f\n",a);//3*2 10^38


}
*/

// 1.3 is mantisa   and 5 is exponent
// 1.3*10^5=130000

/*
void main()
{
    char ch='a';
    printf("%c\n",ch);//a
    printf("%c\n",ch);//a

    ch='1';
    printf("%c\n",ch);//1
    printf("%c\n",ch);//1


    ch='+';
    printf("%c\n",ch);//+
    printf("%c\n",ch);//+

    ch='w';
    printf("%c\n",ch);//w
    printf("%c\n",ch);//w

    ch='&';
    printf("%c\n",ch);//&
    printf("%c\n",ch);//&


    ch='#';
    printf("%c\n",ch);//#
}

*/

/*
  void main()
{
    char a='v';
    printf("%c\n",a);//v

    a='asdfg';
    printf("%c\n",a);//g   only last digit or alphabet will take


}
*/
/*
void main()
{
   int i = 19.2;
   printf("%d\n",i);//19

  char ch='1';
  printf("%c\n",ch);//1

  ch='w';
  printf("%c\n",ch);


  float a=10.43;
  printf("%f\n",a);//10.430000

}
*/



// FC= flloat constant
// IC= intiger constant
// CC= character constant

// every alphabet have their askie code
//'A' = 65 ,'B' = 66 , 'c'=67,...'Z'=90
//'a'=97 ,'b'=98 ,'c'=99 ,.......'z'=122

/*
void main()
{
    char ch='A';
    printf("%c\n",ch);//A
    printf("%d\n",ch);//65

    ch='a';
    printf("%c\n",ch);//a
    printf("%d\n",ch);//97

    ch='z';
    printf("%d\n",ch);//122

}

*/

/*
void main()
{
    float ch='A';
    printf("%f\n",ch);//65.000000
    printf("%d\n",ch);//0

    ch='a';
    printf("%f\n",ch);//97.000000
    printf("%d\n",ch);//0

    ch='z';
    printf("%d\n",ch);//0
    printf("%f\n",ch);//122.000000

}
*/

/*
void main()
{
    float ch='A';
    printf("%f\n",ch);//65.000000



    ch='B';
    printf("%f\n",ch);//66.000000


    ch=65;
    printf("%f\n",ch);//65.000000

    ch=68.45;
    printf("%f\n",ch);//68.499998


}

*/
/*
void main()
{
  char ch='A';
  printf("%d\n",ch);//65
}



*/
/*
 void main()
 {
     int ch= 65;
     printf("%c\n",ch);//A

 }
*/

/*
void main()
 {
     float ch= 'A';
     printf("%f\n",ch);//A

 }
*/


//float ch  ='A';  ch = 65;  ch =65.000000;
//char ch ='A'; ch = 65 ; ch =65.000000;

/*
void main()
{
    char ch= 'A';
    printf("%d\n",ch);//A
}
*/
/*
void main()

{
    int ch1='A'+'B';
    printf ("%d\n",ch1);//65+66 =131



    float ch2 = 'A'+'B';
    printf("%f\n",ch2);//131.000000
    printf("sizeof char : %d\n",sizeof(char));

    char ch3='A'+'B';
    printf("%d\n",ch3);//-125
    // seze ofchar = 1 byte = 8bits =2*8-1=2^7=128=131-4=  -125
}

*/


//simple rate of intrest program
/*
void main()
{
    int prin=1000,noy;
    float roi,si;
    noy =3;
    roi=9.21;
    si=prin*noy*roi/100;

    printf("Principle amount is RS.%d\n",prin);
    printf("Number of year is %d\n",noy);
    printf("Rateof intrest is Rs.%f\n",roi);
    printf("Simple intrest Rs.%f\n",si);
    printf("simple intrest is Rs.%.1f\n",si);

}
*/
/*
void main()
{
    int prin=1000,noy;
    float roi,si;
    noy=3;
    roi=9.21;
    si=prin*noy*roi/100;
    printf("Principle Amount is Rs.%d\n",prin);
    printf("Rate of intrest Rs.%f\n",roi);
    printf("Number of year Rs.%d\n",noy);
    printf("simple intrest Rs.%f\n",si);
    printf("simple intrest Rs.%.1f\n",si);
}
*/
 /*
#define OLD
void main()
{
    printf("sc-1\n");
    printf("sc-2\n");
    printf("sc-3\n");
    printf("sc-4\n");

    #ifdef OLD
    printf("OD-1\n");
    printf("OD-2\n");
    printf("OD-3\n");
    printf("OD-4\n");

    #else
    printf("NC-1\n");
    printf("NC-2\n");
    printf("NC-3\n");
    printf("NC-4\n");
}
*/



//intrest code


/*
void main()
{
    int prin,noy;
    float roi,si;

 printf("Enter principle amount:");
    scanf("%d",&prin);

    printf("Number of year:");
    scanf("%d",&noy);

    printf("rate of intrest:");
    scanf("%f",&roi);


    si=prin*noy*roi/100;
printf("Principle Amount is Rs.%d\n",prin);
    printf("Nummber of year:%d\n",noy);
    printf("Rate of intrest:%f\n",roi);
    printf("Simple intrest Rs:%f\n",si);

    printf("simple intrest Rs:%f\n",si);


}
*/



/*
void main()

{
    int prin,noy;
    float roi,si;

    printf("Enter Principle Amount:");
    scanf("%d",&prin);

    printf("Number of years:");
    scanf("%d",&noy);

    printf("rate of intrest:");
    scanf("%f",&roi);

    si=prin*noy*roi/100;
    printf("principle amount:%d\n",prin);
    printf("number of year:%d\n",noy);
    printf("rate of intrest:%f\n",roi);
    printf("simple intrest:%f\n",si);
}


*/

/*
void main()
{
    int a=3  ^ 2;
    printf("%d",a);// 1
}
*/

// ^= exor operator
// total 5 bitwise operators 1] &   ( and ),
//                   2] |   ( or ),
//                   3] ^   ( exor ),
//                   4] <<  ( left shift ),
//                   5] >>  ( right shift),


/*
#include <stdio.h>
#include <math.h>
void main()
{
    int a=pow(3,2);
    printf("%d\n",a);//9 3*3


    float a1=pow(3,2);
    printf("%f\n",a1);//9.000000


   a1=100.19;
    printf("%.0f\n",ceil(a1));//101

    a1=100.999;
    printf("%.0f\n",floor(a1));//100
    printf("%f\n",sqrt(9));//3.000000
    printf("%f\n",fmod(10,3));// reminder 1
    printf("%f\n",fmod(10893,3463));//504 reminnder
    printf("%f\n",log(10));2.01
    printf("%f\n",log10(77.88));1.8914

}
*/
// any math operation = math.h library

// A to z maths

// ceil vadhavtay like 100.19   to 101
// floor  kami krto  100.999  to 100
// fmod  reminder
// log  log of 10 of any number




/*
void main()
{
    int a=3, b= 4 , c=6,d=8;
    printf("%d %d %d %d",3,b+a,c*d,d+a-3);
    printf("%d\n",a+b);
    printf("%d\n",b-c);
}
  */                           // 3 7 48 8

/*
void main()
{
    int a=3, b= 4 , c=6,d=8;
    printf("%d\n%d\n%d\n%d\n",3,b+a,c*d,d+a-3);


}

//3
//7
//48
//8

*/
/*
void main()
{
    float a= 10/3;
    printf("%f\n",a);//3.000000


    a= 10.0/3;
    printf("%f\n",a);//3.333333  one need to be in float

 a=10/3.0;
 printf("%f\n",a);//3.333333


}
*/



/*
void main()
{
    float per=(92+94+97+99+90.0)/500*100;
     printf("percentage is %f",per);//94.456 something
}
   // need to add . then will gwt float int into int = int

// float * float = float
*/

/*
void main()
{
     int num;
     printf("Enter your num:");
     scanf("%d",&num);
     printf("Now I am letting you on a secret...\n");
     printf("you have\n\n\n\n\n\n\just entered the number  %d");
}

 //Enter number
 // Now i am letting you on a swcret
 //you have
 //
 //
//
//
//
//
just entered number  100


*/
/*
void main()
{
     int num;
     printf("Enter your num:");
     scanf("%d",&num);
     printf("Now I am letting you on a secret \t...");
     printf("you have\n\n\n\n\n\n\just entered the number  %d");
}


*/

/*
void main()
{
    int a=23;
    printf("%d\t",a);
}

*/

/*
void main()
{
    int i=10,j=25/20*20;
    printf ("%d %d",i,j);
}

*/


/*
void main()
{
    int i=29 ,b=67+i;
    printf("%d %d",i,b);//29  96
}
*/

/*
void main()
{
    int a=10,y=20+a;
    printf("%d %d",a,y);
}
*/

/*
void main()
{
    int a,b,c,d;
   a=b=c=10;
    printf("%d %d %d %d",a,b,c,d);// undefined value of d


}

*/

/*
// ERROR

void main()
{
    int a = b = c = d = 10 ;
    printf("%d %d %d %d",a,b,c,d); // ERROR
  // need to give a, b,c,d

}

*/

/*

void main()
{
    int a,b,c,d;
    a = b = c = d = 10 ;
    printf("%d %d %d %d",a,b,c,d); //10 10 10 10

}

*/
/*
void main()
{
    int b,c,d;
    int a;
    a=b=c=d=10;
    printf("%d %d %d %d",a,b,c,d);

}

*/
/*
void main ()
{
    int a= 10;
    printf("%d\n",a);//a

    a=a+20;
    printf("%d\n",a);//30
}
*/



/*
void main()
{
    float a=30*3;
    printf("%f\n",a);//90.000000

    a=10*3;
    printf("%f\n",a);//30.000000

    a=10.5*3;
    printf("%f\n",a);//31.500000

    a=10/3;
    printf("%f\n",a);//3.000000

    a=10/3.0;
    printf("%f\n",a);//3.333333

    a=10.12+3;
    printf("%f\n",a);//13.120000

    int a1=10+3.1;
    printf("%d\n",a1);//13 point skip and store


    a1=10%3;
    printf("%d\n",a1);// 1 reminder


}

*/
// %  Remainder
// / Division
// *  multiplication
// + Addition



/*

#include<math.h>
 void main()
{
    int a=5%3;
    printf("%d\n",a);// 2


    a=25/5;
    printf("%d\n",a);//5

    a=6*5;
    printf("%d\n",a);//30

    a= 50+40;
    printf("%d\n",a);//90

    a= 3%5;
    printf("%d\n",a);//3 small will be answer in this case

     a= 4%5;
    printf("%d\n",a);//4


     a= 5%5;
    printf("%d\n",a);//0

     a= -3%5;
    printf("%d\n",a);//-3

     a= 16%-5;
    printf("%d\n",a);//1

     a= -27%5;
    printf("%d\n",a);//-2

     a= 27%-5;
    printf("%d\n",a);//2

}

*/


/*
#include<math.h>
void main()
{
    int a=pow(2,2);
    printf("%d\n",a);// power of 2 is 2

    a=pow(3,5);
    printf("%d\n",a);//243 5 is power of 3

    float a1=pow(10,2);
    printf("%f\n",a1);
    printf("%.0f\n",fmod(3.14,2.1));//1

    a1=199.19;
    printf("%f\n",ceil(a1));//200
    printf("%f\n",floor(a1));//199


    a1=199.59;
    printf("%f\n",floor(a1));//199
    printf("%f\n",ceil(a1));//200
}

*/

/*
void main()
{
    float f=10.23;// double 4*2=8 bytes
    printf("%d\n",sizeof (float));//4
    printf("%d\n",sizeof (10.23f));//4
    printf("%d\n",sizeof (10.23F));//4
    printf("%d\n",sizeof (double));//8
    printf("%d\n",sizeof(10.23));//8

}
*/

/*
void main()
{
     char a,b;
     int a1;
     a='A';
     b='B';

     a1='A'+ 'B';
     printf("%d\n",a1);// 131  adding askie value of A and B


     float z2=a+b;
     printf("%f\n",z2);

     char z3=a+b;
     printf("%d\n",z3)//-125  //storage capacity of char is less

}

*/

/*
#include<math.h>

void main()
{
    int a=3*2;
    printf("%d\n",a);//6

    a=pow(3,2);
    printf("%d\n",a);//9

    float a1=pow(3,2);
    printf("%f\n",a1);//9.000000

    a1=pow(3.2,2.1);
    printf("%f\n",a1);//11.503101



 float i =3/2*4+3/8+3;
 //1*4+0+3
   printf("%f\n",i);//7.000000

 i=3/(2*4+3)/8+3;
 //3/11/8+3
 //3
 printf("%f\n",i);//3.000000

}

*/

//  & AND  = ANTHING 0 = 0
//           ALL 1 = 1
//1 & 1 & 1 => 1
//0 & 1 & 1 => 0
//0 & 0 & 1 => 0
//0 & 0 & 0 => 0

//  | OR = ANY 1 = 1
//         ALL 0 = 0
// 0 | 0 | 0 => 0
// 0 | 0 | 1 => 1
// 0 | 1 | 0 => 1
// 0 | 1 | 1 => 1
// 1 | 0 | 0 => 1

// ^   EX OR
//
// 0 ^ 0  => 0
// 0 ^ 1  => 1
// 1 ^ 0  => 1
// 1 ^ 1  => 0



 //  OR
// 0 0 = 0
// 0 1 = 1
// 1 0 = 1
// 1 1 = 1


// AND
// 0 0 = 0
// 0 1 = 0
// 1 0 = 0
// 1 1 = 1

// EX OR
// 0 0 = 0
// 0 1 = 1
// 1 0 = 1
// 1 1 = 0

//  ^ 1's count even  = 0
//     1's count odd  = 1
/*

void main()
{
    int a=3&2;
    printf("%d\n",a);
    // 11
    // 10
    //-------
    // 10  = 2

    a= 3&2&7;
    printf("%d\n",a);//2
    //011
    //010
    //111
    //------
    //010=2


    a=4&4&4;
    printf("%d\n",a);//4
    //100
    //100
    //100
    //-----
    //100


    a=4&2&4;
    printf("%d\n",a);//0

    //0100
    //0010
    //0100
    //------
    //0000

    a=4&5&6&1;
    printf("%d\n",a);//0
    //100
    //101
    //110
    //001
    //----
    //000


  a=2&6&5&4;
  printf("%d\n",a);
   //010
   //110
   //101
   //100
   //------
   //000

   a=7&7&7&7;
   printf("%d\n",a);
   // 111
   // 111
   // 111
   // 111
   //-----
   // 111



    a= 2^5;
    printf("%d\n",a);//7
    //010
    //101
    //----
    //111

   a=3^5^7;
   printf("%d\n",a);//1
   //011
   //101
   //111
   //-----
   //001


  a=5^5^4;
  printf("%d\n",a);
  //101
  //101
  //100
  //----
  //100



  a=6^5^7;
  printf("%d\n",a);
  //110
  //101
  //111
  //----
  //100


  a=8^5^6;
  printf("%d\n",a);
  //1000
  //0101
  //0110
  //-----
  //1011


  a=5|2;
  printf("%d\n",a);
//101
//010
//----
//111

a=6|5|8;
printf("%d\n",a);
//0110
//0101
//1000
//-----
//1111

}

*/
/*
void main()
{
    int a=10,b=20;
    printf("Before swap a =%d, b =%d\n",a,b);
    int temp =a;
    a=b;
    b=temp;
    printf("After Swap a=%d, b=%d\n",a,b);
}

*/

/*


#include <stdio.h>

int main()
{
    int a, b, temp ;

    printf("Enter the number a = ");
    scanf("%d", &a);

    printf("Enter the number b = ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("Your entered numbers after swapping:\n");
    printf("a = %d, b = %d\n", a, b);

}

*/

/*
void main()
{
    int a,b,temp;
    printf("Enter value for a :");
     scanf("%d",&a);

    printf("Enter value for b :");
    scanf("%d",&b);

temp  =a;
     a=b;
     b=temp;
    printf("Your swapped value:\n");
    printf("a=%d,b= %d",a,b);
}

*/


/*

void main()
{
    int a=10,b=20;
    printf("Before Swapping the value : a=%d , b=%d\n",a,b);//10  20

    a=a*b;//200
    b=a/b;//200/20=10
    a=a/b;//200/10=20
    printf("After swap : a=%d,b=%d\n",a,b);//20  10

}

*/






/*
void main()
{
    int a=3,b=2;
    printf("Before swapping value : a=%d, b=%d\n",a,b);//3  2
     a=a^b;//01
     b=a^b;//11
     a=a^b;//10

     printf("after swapping : a=%d,b=%d\n",a,b);// 2  3


}


*/

/*
void main()
{
    int a= 10,b=20;
    printf("Before swapping : a=%d,b=%d\n",a,b);

    a=a^b;
    //01010
    //10100
    //----
    //11110

    b=a^b;
    //11110
    //10100
    //-------
    //01010

    a=a^b;
    //11110
    //01010
    //------
    //10100

    printf("After swapping : a=%d,b=%d\n",a,b);// 10100   1010

}
*/

/*
void main()

{
    int a=3<<2;
    printf("%d\n",a);
    //3*2^2=3*4=12


    a=100<<5;//100*2^5
    //100*32
    printf("%d\n",a);

     a=25<<6;//25*2^6
     //25*2^6
     //25*64
     printf("%d\n",a);


      a=8<<5;
      printf("%d\n",a);
      //8*2^5
      //8*32
      //256

}
*/


/*
void main()

{
    int a=3>>2;
    printf("%d\n",a);
    //3/2^2=3/4=0


    a=100>>5;//100/2^5
    //100/32=3
    printf("%d\n",a);

     a=25>>6;//25/2^6
     //25/2^6
     //25/64=0
     printf("%d\n",a);


      a=8>>5;
      printf("%d\n",a);
      //8/2^5
      //8/32
      //0

}


*/


/*
void main()

{
    int a ='A'&3;
    printf("%d\n",a);//1


   a=100&5;//1100100
           //0000101
    printf("%d\n",a);//4

     a=25&6;//11001
            //00110
       printf("%d\n",a);//0


      a=8&5;
      printf("%d\n",a);//1000
                       //0101

     //0
}

*/

/*
void main()
{
    int pp=8,qq=4,rr=5;
    rr=(qq^4)^pp;
    //0100
    //0100
    //1000
    //-----
    //1000
    rr=(qq+rr)+qq;//4+8+4=16
    pp=(5+7)&rr;
    //1000
    //1000
    //------
    //0000
    printf("%d",pp+qq+rr);//0+4+16=20


}


*/

/*
void main ()
{
    int p=5,q=5,r=4;
    r=r+q;//4+5=9
    r=(r+p)+p;//9+5+5=19
    p=(p&12)&p;//5&12&5
               //0101
               //1100
               //0101
               //----
               //0100
    printf("%d",p+q+r);//4+5+19=28

}

*/

/*
void main()
{
    int p=8,q=2,r=5;
    r=(r+4)+p;//5+4+8=17
    p=(2^3)+p;//10
              //11
              //----
              //01+8=9
    q=q+p;//2+9=11
    p=(q^p)^p;//1011
              //1001
              //1001
              //-----
              //1011
    printf("%d",p+q+r);//11+11+17=39
}
*/


/*
void main()
{
    int p=2,q=8,r=7;
    r=(q+p)+q;//8+2+8=18
    p=(q^p)+q;//1000
              //0010
              //----
              //1010+8=18
    p=(q&p)+r;//01000
              //10010
              //------
              //0000+18=18
    p=4+p;//4+18=22
    printf("%d",p+q+r);//22+8+18=26+22=48

}
*/


/*
void main()
{
    int a=9,b=4,c=6;
    c=(a&11)+b;
   //1001
   //1011
   //-----
   //1000=8+4=12
    b=(b+a)^a;//4+9=13

    //1101
    //1001
    //------
    //0100=4
    printf("%d",a+b+c);//9+4+13=26

}
*/



/*
void main()
{
    int x=16,y=6;
    x=x+y;//16+6=22
    y=x/10;//22/10=2
    x=(x-y)%5;//22-2%5=20%5=0
    x=x+6;//0+6=6
    printf("%d %d",x,y);//6 2
}


*/



/*
void main()
{
    int a,b,c,d;
    a = b = c = d =10;
    printf("%d\n%d\n%d\n%d\n",a,b,c,d);

    //10
    //10
    //10
    //10
}
*/







//    chapter two  ELSE(else)



//key words( system define words )
// int  float  char sizeof  const if



// rule syntax
// if ( conditions ... T/F)
//   statement 1 executes ;
// statement 2 executed ;
// statement 3 executed ;
// statement 4 execyted ;

// True => statement 1 to all statemnts are executed
// False=> statement 2 to all statement are executed

// 1] arithmetic operators
// * / %
// + -

//2] assignment op
// =

// 3] bitwise op
// & | ^ << >>

//4] relational op
// < > <= >= ==!=



/*
void main()
{
    if (10>1)
printf("yes");
printf("\nR1");
printf("\nR2");
printf("\nR3");

//yes
//R1
//R2
//R3
//R3

}

*/


/*
void main()
{
    if (10<1)printf("yes");
printf("\nR1");  printf("\nR2");

printf("\nR3");
}

// it will run

*/
/*
void main ()
{

    if (10<=1)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//R1
//R2
//R3


}
*/


/*
void main()
{
    if (10>=1)
printf("yes");
printf("R1\n");
printf("R2\n");
printf("R3\n");

//yes
//R1
//R2
//R3
}
*/

/*

void main()


{
    if (10==1)
printf("yes");
printf("R1\n");
printf("R2\n");
printf("R3\n");
//R1
//R2
//R3

}

*/



/*

void main()
{
  int i =10>1;
  //int i = 1;
  printf ("%d\n",i);//1   WHEN TRUE


  i = 10<1;
  printf ("%d\n",i);// WHEN FALSE
  //int i =0
}


*/



/*
void main()
{
    if (0)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");

    // FALSE

}

*/

/*
void main()
{
    if (1);
    printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");

    // TRUE
}
*/



 /*

 void main()
{

    if (10.43)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//yes
//R1
//R2
//R3
}

*/

/*
void main()
{

    if (-0.43)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//yes
//R1
//R2
//R3
}
*/

/*
void main()
{

    if (10.43)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//yes
//R1
//R2
//R3
}
*/

/*
void main()
{

    if (-10.43)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//yes
//R1
//R2
//R3
}
*/


/*
void main()
{
    if (31)
        printf("yes");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");
//yes
//R1
//R2
//R3
}
*/


/*
void main()
{
    if (0)
        printf ("yes"); // no  output
}
*/


/*

void main()

 {
     int qty;
     float price;

     printf("Enter Quentity & Price :");
     scanf("%d %f",&qty ,& price);

     int dis =0;
     if (qty >1000)
        dis=10;

     float total = qty*price;
     float disr=total* dis /100;
     float tp =total-disr

     printf("Discount in Percent is %d%c\n",dis,'%' );
     printf("Total amount Rs.%f\n",disr);
     printf("Total payable amount Rs.%f\n",tp);


 }

*/




// DISCOUNT PROGRAM
/*
 void main()
{
    int qty;
    float price;
    printf("Enter amount of Quentity:");
    scanf("%d",&qty);
    printf("Enter price:");
    scanf("%f",&price);
   int dis=0;
    if (1000<qty)
        dis=10;
    float total=qty *price;
    float disr=total*dis/100;
    float tp=total-disr;
    printf ("Discount in percentage is %d\n",dis);
    printf("Total Amount RS.%f\n",total);
    printf("Discount Amount Rs.%f\n",disr);
    printf("Total payable amount Rs.%f\n",tp);

}
*/



/*
void main()
{


   if (1)
   {
    printf("yes\n");
    printf ("yes2\n");
    printf("yes3\n");
 }

    printf("r1\n");
    printf("r2\n");
    printf("r3\n");
}
*/


/*
void main()
{
    int cy,jy;
    printf("Enter current year & joining year:");
    scanf("%d%d",&cy,&jy);

    int yos=cy-jy;
    if (yos>3)
    {
      int bonus=2500;
      printf("Bonus Rs.%d",bonus);
    }



}
*/

/*

void main()
{
    int cy,jy;
    printf("Enter current year & joining year:");
    scanf("%d%d",&cy,&jy);

    if (cy-jy>3)

      printf("Bonus Rs.%d",2500);

}
*/

// 3rd rule
// if (true /false)
//     statement 1;
// else
//statement 2 ;
//statement 3;
//statement 4;
//statement 5;

// if true => inside if 1st statement executed
//            else first statement skipp
//            2nd to all are Executed
//            statement 1,3,4,5.
// if false=> else to all statement are Executed
// statement 2, statement 3 ,4,5.



/*
void main()
{
    if (1)
        printf ("yes\n");
    else
        printf("R1\n");
        printf("R2\n");
        printf("R3\n");


        //yes
        //R1
        //R2
}
*/




/*
void main()
{
    if (0)
printf("yes");
else
    printf("no\n");
printf("R1\n");
printf("R2\n");
printf("R3\n");
//no
//R1
//R2
//R3

}
*/


/*
void main()
{
    if (1)
       printf ("yes\n");
       else
        printf("R1\n");
       printf("R2\n");
       printf("R3\n");
       printf("R4\n");

       //yes
       //R2
       //R3
       //R4

}

*/



// 1st rule
// one or more statement suse curly bracket

/*
void main()
{
    if (1)
          printf ("yes1\n");
    printf("yes2\n");

    else
        printf("R1\n");
    printf("R2\n");
    printf("R3\n");
    printf("R4\n");

}

// ERROR AT ELSE

*/



/*
void main()
{
    if (1)
   {
       printf ("yes1\n");
    printf("yes2\n");
   }
    else
        printf("R1\n");
    printf("R2\n");
    printf("R3\n");
    printf("R4\n");


    //yes 1
    //yes2
    //R1
    //R2
    //R3
    //R4
}

*/


/*
void main()
{
    if (0)
   {
       printf ("yes1\n");
    printf("yes2\n");
   }
    else
        printf("R1\n");
    printf("R2\n");
    printf("R3\n");
    printf("R4\n");
// else to all
//R1
//R2
//R3
//R4


}
*/


/*
void main()
{
    if (1)
   {
       printf ("yes1\n");
    printf("yes2\n");
   }
    else
 {

      printf("NO1\n");
        printf("No2");
}
        printf("R1\n");
    printf("R2\n");
    printf("R3\n");
    printf("R4\n");

//yes1
//yes2
//R1
//R2
//R3
//R4

}
*/




/*
void main()
{
    if (0)
    {
     printf("yes1\n");
    printf("yes2\n");
    }

    else
    {
        printf("No1\n");
        printf("No2\n");
     }

     printf("R1\n");


     //yes1
     //ye2
     //R1
}


*/


/*
void main()
{
    if (1)
    {
     printf("yes1\n");
    printf("yes2\n");
    }

    else
    {
        printf("No1\n");
        printf("No2\n");
     }

//yes1
//yes2


}

*/


/*
void main()
{
 int bs;
 printf("Enter Basic salary :");
 scanf("%d",&bs);

 float hra,da,gs;

 if (bs<1500)
 {
     hra =bs*0.1;
     da = bs*0.9;

 }
 else
 {
     hra=500;
     da=bs*0.988;
 }
 gs =bs +hra+da;

        printf("Basic salary Rs.%d\n",bs);
        printf("HRA salary Rs.%d\n",hra);
        printf("\nDA Rs.%f",da);
        printf("\nGross salary Rs. %f",gs);

}
*/


/*
void main ()
{
    int bs;
    printf("Enter Basic Salary: ");
    scanf("%d",&bs);

    float hra,da,gs;
    if (bs<1500)
        printf("Gross Salary Rs. %f",bs+bs*0.1+bs*0.9);
    else
        printf("Gross Salary Rs. %f ",bs +500 + bs*0.98);

}
*/


// NESTED  If ELSE 1] if => if else inside inside else => if else





/*
void main()
{
    int i =2;
    if(i==1)
        printf("yes1");
    else
    {
        if (i==2)
            printf("yes2");
        else
            printf("No1");
        printf("\nR1");

    }
    printf("\nR2");
}

*/



/*

void main()
{
    int i=2;
    if(i==2)
    {
        if(i==1)
            printf("Yes12");
        else
           printf("No12");
        printf("\nR1");

    }
       else
           printf("Yes2");
        printf("\nR2");
//N12
//R1
//R2


}

*/

/*
void main()
{
    int i=1;
if (i==1)
{
    if (i==2)
        printf("yes12");
    else
        printf("R1");
    printf("\nNo1 2");
}
    else
    {
        if (i==2)
            printf("yes22");
            else
                printf("No22");
        printf("\nR2");
        }
        printf("\nR3");
    }
//R1
//NO12
//R3
*/

/*

void main()
{
    int i=2;
    if (i==1)
    {
        if(i==2)
            printf("yes12");
        else
            printf("No12");
        printf("\nR1");

    }
    else
    {
        if (i==2)
            printf("Yes22");

        else
            printf("No22");
        printf("\nR2");


    }
    printf("\nR3");
}


// yes22
//R2
//R3


*/


/*
void main()
{
    int i=12;
    if(i==1)
    {
        if (i==2)
            printf("Yes12");
        else
            printf("No12");
        printf("\nR1");

    }
    else
    {
        if (i==2)
            printf("Yes22");

        else
            printf("No22");
        printf("\nR2");

    }
    printf("\nR3");

}

//No22
//R2
//R3

*/


/*
void main()
{
    int per ;

printf("Enter the Percentage : ");
scanf("%d",&per );
if (per>=60)
    printf("First class");
 else
 {
     if (per >=50)
        printf("second class");
     else
    {
        if (per>=40)
            printf("pass class ");
        else
            printf("fail");
            printf("R1");
     }
     printf("\nR2");
   }
   printf("\nR3");

 }
*/





/*

void main()
{
    int per ;

printf("Enter the Percentage");
scanf("%d",&per );
if (per>=60)
    printf("First class");

 {
     if (per >=50)
        printf("second class");
     else
    {
        if (per>=40)
            printf("pass class ");
        else
            printf("fail");
     }
   }printf("\nr4");

}
*/


/*
void main()
{
    int per ;

    printf("Enter percentage :");
    scanf("%d",&per);
    if (per>=60)
        printf("fc");
    if (per>=50 && per<60)
        printf("sc");
    if (per>=40 && per <40)
        printf("Pc");
    if (per<40)
        printf("fail");

    printf("\nyou got %d percentage ",per);
}

// usinng && (logical and ) onee false all false

*/


/*
void main()
{
    int per ;
    printf("Enter your percnetage :");
    scanf("%d",&per );

    if (per>=60)
        printf("Fc");
    else if (per>= 50 && per<60)
        printf("fc");


    else  if (per>=40 && per <50)
         printf("pc");

         else
                printf("fail");

         printf("\nYou got %d percentage ",per);
}

// this code is best and fast

*/


/*
void main()
{
    int per ;
    printf("Enter your percnetage :");
    scanf("%d",&per );

    if (per>=60)
        printf("Fc");
    else if (per>= 50 )
        printf("fc");


    else  if (per>=40)
         printf("pc");

         else
                printf("fail");

         printf("\nYou got %d percentage ",per);
}

*/


// draw back
// without logical order wise will work but without order will be wrong


// code baap
// with else if and with logical operator
// and can use without order answers will be correct

/*
void main()
{
    int per;
    printf("Enter percentage :");
    scanf("%d",&per);


    if (per>=40 && per<50)
        printf("Pc");

    else if (per>=50 && per<60)
        printf("sc");

    else if(per>=60)
        printf("Fc");

        else
        printf("fail");
    printf("\n you got %d percentage",per);


}

*/

/*
void main()
{
    int math, bio, english, social_studies, hindi;

    scanf("%d %d %d %d %d",
          &math, &bio, &english, &social_studies, &hindi);

    float per = ((math + bio + english + social_studies + hindi) / 500.0) * 100;

    printf("%.1f\n", per);
    if (math<30 || bio<30 || english<30 || social_studies <30 || hindi<30)

    if (math>=90 &&bio>=70&&per>80 && (bio>=90 && per>60))
        printf("JEE MEDICAL");

     else  if (math>=90 &&bio>=70&&per>80)
        printf("JEE");

    else if (bio>=90 && per>60)
        printf("MEDICAL");

        else
            printf("FAIL");


}
*/

/*
void main()
{
    int maths ,biology, english,social_studies,hindi;
    scanf("%d %d %d %d",&maths ,&biology ,&english ,&social_studies, &hindi);

    float per=((maths+biology+english+social_studies+hindi)/500.0)*100;
    printf("%.1f\n",per);

    if (maths<30 || biology<30 || english<30 || social_studies<30 || hindi<30)
        printf("FAIL");
    else if ((maths>=90 && biology >=70 && per>80)&& (biology>=90 && per>60))
        printf("MEDICAL JEE");
    else if (maths>=90 && biology >=70 && per>80)
        printf("JEE");
    else if (biology>=90 && per>60)
        printf("MEDICAL");
    else
        printf("FAIL");
}

*/




// QUESTION

/*
void main()
{
    char ms,gen ;
    int age;

 printf("enter marital status[M/U] : ");
 scanf ("%c",&ms);

 printf("Enter gender[M/f] : ");
 scanf(" %c",&gen);

 printf("AGE :");
 scanf("%d",&age);


 if (ms  == 'M')
    printf ("insurance provide");

else
{
    if (gen == 'M')
    {
        if (age>30)
            printf("Male-Ip");
        else
            printf("Male-INP");

    }
    else
    {
        if (age>25)
            printf("female -Ip");
        else
        printf ("Female-inp");
        printf("\nR1");
    }
    printf("\nr3");
}
printf("\nr4");

}

*/







// Question

// BMI = Weight in kilogram/(height in meters)^2
// you are given an integer weight and a floating point number height
// of a person as input . calculate the person's BMI category as per the given rules :
//1] if BMI<18 , print 0.
//2]if 18>=BMI<25,print 1.
//3]if 25>=BMI<30,print 2.
//4]if 30>=BMI<40,print 3.
//5]if BMI>=40,print 4.
//62
//1.52
//ans 2

/*
void main()
{
    int weight;
    float height, BMI;
    printf("Enter the weight : ");
    scanf("%d",&weight);

    printf("Enter the height : ");
    scanf("%f",&height);

 BMI = weight /pow(height,2);

 if(BMI<18)
    printf("0");
 else if  (BMI >=18 && BMI<25)
    printf("1");
 else if (BMI>=25 && BMI<30)
printf("2");

else if (BMI>=30 && BMI<40)
    printf("3");
else if (BMI>=40)

    printf("4");
}

*/

//  logicalal NOT !
// if TRUE => False
// if FALSE => True


/*
void main()
{
    if (!1)
        printf("Yes");
    else
        printf("No2");
    printf("\nr1");
    printf("\nr2");


    //No2
    //r1
    //r2

}
*/


/*
void main()
{
    if (!)
     printf("Yes");
    else
        printf("No2");
    printf("\nr1");
    printf("\nr2");


    //Yes
    //r1
    //r2
}

*/

/*
void main()
{
    if (!(65-'A'))
        printf("Yes");
    else
        printf("no");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");

    //YEs
    //R1
    //R2
    //R3

}

*/

/*
void main()
{
    if (!(64-'A'))
          printf("YES");

    else
        printf("No");
    printf("\nR1");
    printf("\nR2");
    printf("\nR3");

    //No
    //R1
    //R2
    //R3

}


*/


/*
void main()
{
    char gen,qual;
    int yos, salary;

    printf("Enter gender [M/F] , YOS & Qualification [G/P] :");
    scanf ("%c %d %c",&gen, &yos ,&qual);

    if(gen=='M'  && yos >=10  && qual=='p')
        salary = 15000;
        else if (gen=='M'  && yos >=10  && qual=='p')
            salary =12000;
        else if ((gen =='M' &&yos >=10  && qual=='G')||(yos <10 && qual == 'P'))
            salary =10000;
        else if (gen=='F'  && yos >=10 && qual=='G')
            salary =9000;
        else if (gen=='M' && yos <10 && qual =='G')
            salary =7000;
        else if (gen =='F' && yos <10 && qual =='G' )
            salary =6000;

    printf(" salary offered Rs.%d",salary);


// using logical operators code is best

}



*/


// Hierarchy of operators revisited
//1]logical       - &&  || !
//2]Arithmetic    - *  /  % + -
//3]Assignment    - =
//4]Relational    - <  > <= >= == !=

// !
// * / %
// < > <= >=
// ==  !=
// &&
// ||
// =

/*
void main()
{
    int i=10>20==30!=40*4+5||5<=!30;
    //1

    printf("%d",i);
}
*/

/*
void main()
{ int i= 10>20==30!=40*4+5&&5<=!30;
     //  10>20==30!=40*4+5&&5<=0
     //  0==30!=165&&0
     //  1&&0
     // one false then false so 0
     //0
     printf("%d",i);


}

*/


/*
void main()
{
    int num;
    printf("Enter the number less than 10 : ");
    scanf ("%d",&num);

    if (num<=10)
        printf("hello World");
    else
        printf("Shut the fk up !! said for less than 10");

}

*/


/*

void main()
{
    int a ;
    if (3 + 2 %5)
        printf("This Works") ;
    if ( a ==10)// a= gharbage value 99.99 % not same value
        printf("\n Even tbis works");
    if (-5)
        printf("\nsurprisingly even this works");

        // This works
        // surprisingly even this works
}
*/


// == meaans equal to  and = means value is assigned to the variable


/*
void main()
{
    int a ;
    if (3 + 2 %5)
        printf("This Works") ;
    if ( a =10)// a= gharbage value 99.99 % not same value
        printf("\n Even this works");
    if (-5)
        printf("\nsurprisingly even this works");

        // This works
        //Even this works
        // surprisingly even this works
}

*/

/*
void main()
{
    int i ;
    printf("Enter the value of i : ");
    scanf("%d",&i);

    if (i=5)
        printf("you entered 5");
    else
        printf("You entered something other than 5");
    printf("\nR i =%d",i);

}

// it will give always 5 because the value assigng for i is 5
//its i = 5 not i == 5
*/


/*
void main()
{
    int i ;
    printf("Enter the value of i : ");
    scanf("%d",&i);

    if (i==5)
        printf("you entered 5");
    else
        printf("You entered something other than 5");
    printf("\nR i =%d",i);

}
// Other than 5 = you entered something other than 5
*/


/*

    void main()
{
    int i ;
    printf("Enter the value of i : ");
    scanf("%d",&i);//5

    if (i==5)
        printf("you entered 5");
    else
        printf("\nYESOT5");
    printf("\nR i =%d ",i);

}

*/


/*

  void main()
{
    int i ;
    printf("Enter the value of i : ");
    scanf("%d",&i);//5

    if (i==5)
        {printf("you entered 5");

            ; printf ("you entered 5");
        }
    else
        printf("\nYESOT5");
    printf("\nR i =%d ",i);

}


*/

/*

  void main()
{
    int i ;
    printf("Enter the value of i : ");
    scanf("%d",&i);//5

    if (i==5)
    {
        ;
        printf("you entered 5");
    }
    else;;;;
        printf("\nYESOT5");
    printf("\nR i =%d ",i);

}
// it will work after else ;;
//inside { ; } will work

*/




// OPERATOR   CONDITIONAL OR TERNARY OPERATOR



/*
void main()
{
    int x,y;
    scanf("%d",&x);
    if (x>5)
        y=3;
    else
        y=4;
    printf("\nR Y= %d",y);

}
*/


/*

void main()
{
    int x,y;
    scanf("%d",&x);
    y= x > 5 ? 3 : 4 ;
    // x is greater than 5 then 3 if not then 4

    printf("\nR Y= %d",y);

}

*/

/*

void main()
{
    int a =100,b=200,max ;

    if(a>b)
        max=a;
    else
        max=b;
    printf ("max=%d",max);
    // 200
}
*/

/*

// By TERNARY OPERATOR

void main()
{
    int a=100,b=20 ,max;
    max=a>b ? a:b ;
    printf("max=%d",max);
     //max =100
}
*/
/*
void main()
{
    int a=100,b=20 ;
    if (b<a)
        printf("min");
    else
    {
        printf("max");
    printf("min=%d");
}
}
*/

/*

// BY TERNARY OPERATOR
void main()
{
    int a= 100 ,b=200,min;
    min=b<a ? b:a;
    printf("min=%d",min);
}

*/


/*
void main()
{
    int a=100, b=200 , c=300 ,max;
    if (a>b)
        max=a;
    else
    {
        if (c>a)
            max=b;
        else
        {
            if (b>a);
            max=b;
            else
                max=c
        }
}

printf("max=%d",max);
}

*/


/*

// MAXIMUM WEIGHTED NUMBER FROM ABOVE

void main()
{
    int a=100,b=200,c=300,max;

    if (a>b)
    {
        if (a>c)
        max=a;
    else
        max=c;
    }

    else
    {
        if (b>c)
            max=b;

        else
           max =c;
    }
printf("max=%d",max);
}


*/


/*

void main()
{
    int a=100,b=2200,c=300 ,max;
    if (a>b)
    {
        if (b>c)
            max=b;
        else
            max=c;
    }
    else
    {
        if (a>c)
            max=a;
            else
            max=c;
    }
printf("max =%d",max);
}

*/


/*

// using logical operator

void main()
{
    int a=100,b=200,c=300,max;

    if(a>b && a>c)
        max=a;
    else
    {
        if (b>c)
            max=b;
        else
        max=c;
    }
    printf("Max=%d",max);
}


*/

/*

 void main()
{
    int a=100,b=200,c=300,max;
    if (a>b && a>c )
        max=a;
        else if (b>c)
        max=b;
    else
        max=c;
    printf("max=%d",max);
}


*/



/*

// BY TERNARY OPERATOR


void main()
{
    int a=1000,b=200,c=300, max;

    max=a>b?a:b;
    max=max>c?max:c;
    printf("max =%d",max);
}

*/


// THis code in one line only
/*


void main()
{
    int a=1000,b=200,c=300, max;
    max=a>b?(a>c?a:c):(b>c?b:c);
    printf("max=%d",max);


}
*/

/*
// smaller than previous

void main()
{
    int a=1000,b=2000,c=300, max;
    max = a>b && a>c ? a :(b>c?b:c);
    printf("max=%d",max);
}


*/


/*
void main()
{
    int a=10, b=20,c=30,d=60,e=50,max;
    max= a>b && a>c && a>d && a>e?a:
        (b>c && b>d && b>e) ? b:
         ( c>d && c>e)?c:
         (d>e)?d:e;
    printf("max=%d",max);
}

*/

/*
// using if else

void main()
{
    int a=10,b=20,c=30,d=420,e=50,max;
    if (a>b && a>c&&a>d&&a>e)
        max=a;
    else if (b>c&&b>d&&b>e)
        max=b;
    else if (c>d&&c>e)
        max=c;
    else if (d>e)
        max =d;
        else max=e;
    printf("max=%d",max);

}



*/


/*
void main()
{
    char a;
    int y;
    scanf("%c",&a);
    y=a>=65 && a<=90?1:0;
    printf("%d",y);
}

// Capital A to Z =>1
// small a to z =>0

*/


/*

void main()
{
    int i;
    scanf("%d",&i);
    i==1?printf("R"):printf("N");
}
// i= then only r  other wise N

*/

/*
void main()
{
    int i;
    scanf("%d",&i);
    i?printf("R"):printf("N");

}
// if 1 then r
// if 0 then N

*/


/*

void main()
{
    int big, a=100,b=200,c=390;
    big=(a>b?(a>c?a:4):(b>c?6:8));
    printf("%d",big);

    //6
}


*/




// RULE
// both max in ()

/*
void main()
{
    int max,a=100,b=200;
    a>b?(max=a):(max=b);
    printf("maxx=%d",max);
}

*/
// ERROR
// TAKE ()
/*
void main()
{
    int max,a=100,b=200;
    a>b?(max=a):max=b;
    printf("maxx=%d",max);
}

*/

/*

void main()
{
    int max,a=1000,b=200;
    a>b ? printf("%d",a) : printf ("%d",b);
}

*/







// Questions
//1]

/*

void main()
{
    int a=6,b=2,c=5;
    c=( 10+5)^b;//(10+5)^2=(15)^2(ex-or)
    //1111
    //0010  if one even => 0 odd => 1
    //-----
    //1101 c=13
    if ((b+c)>(c-b) || c>b)//(2+13=15)>(13-2=11) || 13>2
        a=a+a;// 12
    printf("%d",a+b+c);//12+2+13=27

    // 27
}

*/


//2]

/*
void main()
{
    int a=1,b=7,c=5;
    if ((b+a+c)<(c+b))//13<12
        c=6+b;
    else
        c=2+c;// 5+2
    a=c+b;//7+7
    printf("%d",a+b+c);//7+14+7=28
    //28
}

*/

//3]
/*
void main()
{
    int p=1,q=8,r=6;
    if (8<p  || q<p)
    {
        r=(p+1)+p;
       q=(q+10)+q;
    }
    printf("%d",p+q+r);//1+8+6=15
    //15
// condition true
// || if one condition true both conditions are true if both fail then only both are fail

}
*/

// 4]
/*
void main()
{
    int p=0,q=6,r=4;
    p=(p+7)+r;//0+7+4=11
    p=(r+p)+q;//4+11+6=21
    r=(6&12)+r;//8
    //0110
    //1100
    //-----
    //0100
    if ((p&9&q)>(5&p))//10101    //00101
                      //01001    //10101
                      //00111    //------
                      //-------  //00101
                      //00100

    {
        p=1&q;
        q=q+p;
    }
    else
    {
        p=(3+9)+q;//3+9+6=18
        p=(10^12)+q;//4
        //1010
        //1110
        //-----
        //0100 =4+4=8
    }
    p=q+q;//12
    printf("%d",p+q+r);//12+6+8=26
    //26
}


*/


/*



| Decimal | Binary |
| ------- | ------ |
| 1       | 1      |
| 2       | 10     |
| 3       | 11     |
| 4       | 100    |
| 5       | 101    |
| 6       | 110    |
| 7       | 111    |
| 8       | 1000   |
| 9       | 1001   |
| 10      | 1010   |
| 11      | 1011   |
| 12      | 1100   |
| 13      | 1101   |
| 14      | 1110   |
| 15      | 1111   |
| 16      | 10000  |
| 17      | 10001  |
| 18      | 10010  |
| 19      | 10011  |
| 20      | 10100  |
| Decimal | Binary |
| ------- | ------ |
| 20      | 10100  |
| 21      | 10101  |
| 22      | 10110  |
| 23      | 10111  |
| 24      | 11000  |
| 25      | 11001  |
| 26      | 11010  |
| 27      | 11011  |
| 28      | 11100  |
| 29      | 11101  |
| 30      | 11110  |
| 31      | 11111  |
| 32      | 100000 |
| 33      | 100001 |
| 34      | 100010 |
| 35      | 100011 |
| 36      | 100100 |
| 37      | 100101 |
| 38      | 100110 |
| 39      | 100111 |
| 40      | 101000 |
| 41      | 101001 |
| 42      | 101010 |
| 43      | 101011 |
| 44      | 101100 |
| 45      | 101101 |
| 46      | 101110 |
| 47      | 101111 |
| 48      | 110000 |
| 49      | 110001 |
| 50      | 110010 |

*/
// 5]

/*
void main()
{
    int pp=6 ,qq=2,rr= 10;
    if ((rr^5^7)>(qq^8))
    //1010     //0010
    //0101     //1000
    //0111     //-----
    //-----    //1010=10
    //1000=8
        qq=(pp+8)&pp;
                //10
        if ((qq+8)&(8^7)>(qq^rr&pp))

            //10&(8^7)    0010
            //1000        1010
            //0111        0110
            //------    ---------
            //1111        1110

            //1010
            //1111
            //-----
            //1010
        {
            pp=rr+pp;
            pp=qq&rr;
        }

printf("%d",qq+pp+rr);//6+2+10=18
//18

}

*/

// 6]


/*
void main()
{
    int p=4 ,q=5,r=9;
    if ((q^r^p)<(r+p+q))//0101     9+4+5=18
                        //1001
                        //0100
                        //----
                        //1010=10
    {
        r=q+r;//14
        r=(3+8)+r;//11+14=25
        q=(q^r)+r;//00101
                  //11001
                  //-----
                  //11100 =>28+25=53
    }
    printf("%d",p+q+r);//53+29
    //82

}

*/


//7]
/*
void main()
{
    int pp=3,qq=8,rr=8;
    if (qq>pp && (qq^rr)<(pp+qq))
                 pp=7&rr;
        //1000   0111
        //1000   1000
        //------ -----
        //0111   0000
        //1000
        //-----
        //0000

    printf("%d",pp+qq+rr);//0+8+8=16

}

*/
//8]

/*

void main()
{
    int a=7,b=4,c=10;
    a=(a^4)+b;//111
              //100
              //---
              //011+4=7
    if (2<b)
        b=(c+1)+a;//11+7 =18
    printf("%d",a+b+c);//7+18+10=> 35

}
*/


// 9]
/*

void main()
{
    int a=8,b=6,c=4;
    if ((2^5)<b)//010
                //101
                //----
                //111
    {
        if ((c^7)<7)//100
                    //111
                    //----
                    //011
        {
            if ((c+5)<(5+c))
            {
                c=(7+6)^b;
                b=(6&2)+b;

            }
            a=(9+4)+c;
        }
       b=10+b;
    }
    c=(a^12)+a;//1000
               //1100
               //-----\
               //0100 4+8=12
    printf("%d",a+b+c);//8+6+12 => 26
    //26
}
*/


// 10]
/*

void main()
{
    int p=3,q=8,r=10;
    if ((p-r)<(r-p))//3-10=7<10-3
    {
        q=(q+2)+r;//20

   if((p+r+q)<(8+p))
            r=(6+3)+q;
        r=9+p;//9+3=12
    }
    q=(r&10)+q;//30
    //1010
    //1010
    //-----
    //1010 =10+20=30
    printf("%d",p+q+r);//3+30+10=>43
    //43
}

*/



//10]

/*
void main()
{
    int a=5,b=6,c=5;
    a=(c+9)&a;//1110
              //0101
              //-----
              //0100=>4
    a=(a+a)+b;//8+6=>14
    if ((b&a&c)<(3-c-b))
    {
        a=(a+b)&a;
        c=6+a;
    }
    printf("%d",a+b+c);//14+6+5=25
        //25
}

*/

//11]
/*
void main()
{
    int a=4,b=5,c=8;
    if (b<a)
    {
        if((c-a-b)<(b-c))
            c=(b+10)^c;
        a=(5+1)+b;
        a=(3+3)+c;
    }
    else
    {

    }
    printf("%d",a+b+c);//4+5+8=>17
        //17
}
*/


//12]

/*

void main()
{
    int p=0,q=3,r=8;

    q=(p^p)&q;//00
              //11
              //----
              //00
    q=(q+11)+p;//1011

    if ((7&q)+(5^r)>(p+r))//0111   0111
                          //1011   1000
         //18                 //-------------
                          //0011   1111
    {
        q=11+r;//19
        p=p&r;//0000
              //1000
              //------
              //0000
    }
    printf("%d",p+q+r);//19+08=>27
    //27

}

*/

//Q13]


/*

void main()
{
   int p=2,q=2,r=10;
   p=12+r;// 22
   if((r&q&p)  <(p&r))//1010
                      //0010   0010
                      //0010
                      //------
                      //0010    0010
                            //  1000
                            // -------
                            //  0000

   {
       if ((r&7&p)<(4&r))
          q=(r+p)+r;
   }
   printf("%d",p+q+r);// 22+2+10=> 34
   //34
}

*/

// 3RD chapter

// Pre Increment  => Variable ++
//Post  Increment => -- Variable

// Pre Decrement => Variable --
// Post Decrement => -- Variable

// ++ => 1 increment
// -- => 1 decrement


/*

// Post increment
void main()
{
    int i=10;
    printf("%d\n",i++);
    printf("%d\n",i);
}

*/

/*

void main()
{
    int i =10;
    printf("%d\n",i++);//10
    printf("%d\n",i);//10
     printf("%d\n",i);//10
      printf("%d\n",i);//10
}
*/


// Pre increment

/*

void main()
{
    int i =10;
    printf("%d\n",++i);//11
    printf("%d\n",i);//11
    printf("%d\n",i);//11
    printf("%d\n",i);//11
}

*/

//Post increment

/*
void main()
{
    int i=10;
    printf("%d\n",i--);//10
    printf("%d\n",i);//9
    printf("%d\n",i);//9
}
*/



// Pre increment


/*

void main()
{
    int i=10;
    printf("%d\n",--i);//9
    printf("%d\n",i);//9
    printf("%d\n",i);//9
}

*/

/*
// Post increment
void main()
{
    int i=10;

    if (i<1 && i++>1) // & = one wrong other wrong
        printf("yes");
    else
        printf("no");
    printf("\nR i=%d",i);
    //no
    //10
}

*/



// Post increment
/*

 void main()
{
    int i=10;
    if (i>1 && i++>10)
        printf("Yes");
    else
        printf("no");
    printf("%d\n",i);
    // no
    // 11
}

*/



//Pre increment


/*


void main()
{
    int i=10;
    if(i>1 && ++i>10)
        printf("Yes");
    else
        printf("No");
    printf("\nR=%d",i);
    //YES
    //11
}

*/


// Internet connection
// 1 ] id proof  address proof
// 2 ] light bill
// 3 ] Aadhar card
// 4 ] Pan card

/*

void main()
{
    int i=10;
    if (i>1  || i++>10)  // if one okk then all ok will not check other
        printf("Yes");
    else
        printf("No");
    printf("\n R= %d",i);
    // Yes
    // R=10

}

*/



/*
void main()
{
    int i=10;
    if (i<1  || i++>10)
        printf("Yes");
    else
        printf("No");
    printf("\n R=%d",i);
    //No
    //R=11

}
*/

/*

void main()
{
    int p=2,q=6,r=6;
    //10
    //11
    //---     7
    //01
    if((p^3)<(5+p))
    {
        if ((3^r^7)<(7^3))
         //011
         //110  111
         //111  011
         //---------
         //010  100
        {
            q=(q+p)+r;//6+2+6=14
            r=(7+4)+r;//7+4+6=17

        }
        q=(q^6)+q;
    }
    else
    {
    }
    printf("%d",p+q+r);//14+17+2
    //33
}

*/


/*
void main()
{
    int i =10;
    if (i<1 && i++>1)// after first condition false it will ignore other condi
        printf("yes");
    else
        printf("NO");
    printf("\nR i=%d",i);
    // no
    //10
}

*/


/*

void main()
{
    int p=11,q=20;
    p=(p&1)&(5)+(q^1)&(5);
    //(11&1)&(5)+(20^1)&(5)
    //1 & 5 +21 &5
    // 1 & 26 & 5  high parity of +
    //11010
    //00101
    //00001
    //--------
    //00000
    printf("%d",p+q);//0+20
    //20
}

*/

/*

void main()
{
    int a=9,b=7,c=2;
    b=b%c;//1  %=  module  remainder
    a=a%c;//1
    printf("%d",a+b);//1+1
    //2
}

*/


/*

void main()
{
    int p=1,q=1;
    p=(p^1)&(1)+(q^1)&(1);
    //(1^1)&(1)+(1^1)&(1);
    //0 & 1 & 0 & 1
    //0
    //1
    //0
    //1
    //----
    //0

    printf("\nR i=%d",p+q);//0+1
    // 1
}


*/

/*

 Q ] What will be the output of the following pseudocode for
 input a= 30 , b= 60 ,and c =90
 Integer a,b,c,sum;
 set sum = a+b+c;
if ((sum Equals 180 )and (a not equal 0) and (b not equal 0)
    and (c not equals 0))
 printf " Success"
 otherwise
print"Fail"
end if

*/



/*
void main()
{
    int a=30,b=60,c=90,sum;
    sum=a+b+c;
    if ((sum==180)&&(a!=0)&(b!=0)&(c!=0))
        printf("Success");
    else
        printf("Fail");


}

*/


/*

#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 3; i++) {        // rows
        for (j = 1; j <= 3; j++) {    // columns
            printf("* ");
        }
        printf("\n");                // new line after each row
    }

    return 0;
}



*/


 // Post decrement => variable --
 // Pre decrement  => -- variable


 // Post Paid => service use then pay !!
 // Pre Paid  => first pay then use

// ++ => 1 Increment
// -- => 1 Decrement


/*
// Post Increment

void main()
{
    int i=10;
    printf("%d\n",i++ );//10
    printf("%d\n",i );//11
    printf("%d\n",i);//11
    printf("%d\n",i);//11
}


*/

/*

// Post Decrement

void main()
{
    int i=10;
    printf("%d\n",i--);//10    10-1
    printf("%d\n",i);//9
    printf("%d\n",i);//9
}


*/

/*

// Pre increment

void main()
{
    int i=10;
    printf("%d\n",++i);//11
    printf("%d\n",i);//11
    printf("%d\n",i);//11
}

*/

/*
// Pre Decrement

void main()
{
    int i=10;
    printf("%d\n",--i);//9
    printf("%d\n",i);//9
    printf("%d\n",i);//9
}

*/



/*

// WHILE

void main()
{
    int i=1;
    printf("%d\n",i++);// 1
    printf("%d\n",i++);// 2
    printf("%d\n",i++);// 3
    printf("%d\n",i++);// 4
    printf("%d\n",i++);// 5
    printf("%d\n",i++);// 6
    printf("%d\n",i++);// 7
    printf("%d\n",i++);// 8
    printf("%d\n",i++);// 9
    printf("%d\n",i++);// 10
}

*/


// LOOPS

// 1] while 2] for 3] do-while

// Initialize ; int i=1;
// if ( condition /T /F i<=10 )
//      body ;
// E1
// E2

// Initialize ; int i=1;
// if ( condition /T/F i<=10)
//{
//     body1;
//     body2;
 //    body3;
//}
// E1
// E2


// Syntax while

// Initialize ; int i=1;
// while ( condition / T/F i<=10)
//     body;
// R1;
// R2;
// R3;


// Initialize ; int i=1;
// while ( condition / T/F i<=10)
// {
//     body;
//     body2;
// }
// R1;
// R2;
// R3;




/*

void main()
{
    int i=1;

    while (i<=10)
    {
        printf("%d\t",i);//1    2   3   4   5   6   7   8   9   10
        i++;//10+1
    }
    printf("\nR i=%d",i);// 11
}

*/

/*
void main()
{
    int i=1;
    while(i<=10)
        printf("%d\t",i);//1    1   1   1
    i++;
// no {} in printf to i++

  printf("|nR i =%d",i);// infinite 1
}

*/

/*


void main()
{
    int i=1;

    while (i<=10)
    {
        printf("%d\t",i);//1    2   3   4   5   6   7   8   9   10
        ++i;//11 pre increment
    }
    printf("\nR i=%d",i);// 11
}


*/


/*

void main()
{
    int i=1;

    while (i<=10)
    {
        printf("%d\t",i);//1    2   3   4   5   6   7   8   9   10
        i=i+1;
    }
    printf("\nR i=%d",i);// 11
}

*/

/*

void main()
{
    int i=10;
    while (i)
{
    printf("%d\t",i);//10   9   8   7   6   5   4   3       2   1
    i=i-1;

}
printf("\nR i=%d",i);//0
}

*/



// Compound Assignment Operator

//i = 10;
//i = i + 20 ; // i =10 + 20 i =30 ;

//i = 10;
//i += 20 ; //i = i + 20  i=30 ; short cut

// += -= /= *= %= &= |= ^= <<=  >>=  etc.
// i=10
// i&=2;  // i=i&2  =10&2


/*

void main()
{
    int i=1;
    while(i<=10)
    {
        printf("%d\t",i);//1  2   3   4   5   6   7   8   9   10
        i++;
    }
    printf("\n R i =%d",i);//11
}

*/

/*
void main()
{
    int i=1;
    while(i<=10)
    {
       printf("%d\t",i);//1 3   5   7   9
       i+=2;//9+2 =11

    }
    printf("\nR i=%d",i);//11

}

*/


/*

void main()
{
    int i=1;
    while(i<=10)
    {
       printf("%d\t",i++);//1   2   2  3    4   5   6   7   8   9   10


    }
    printf("\nR i=%d",i);//11

}

*/

/*

void main()
{
    int i=1;
    while(i<=10)
    {
       printf("%d\t",++i);//1   2   2  3    4   5   6   7   8   9   10  11


    }
    printf("\nR i=%d",i);//11

}


*/

/*

void main()
{
    int i=1;
    while(i<10)
    {
       printf("%d\t",i++);//1   2   2  3    4   5   6   7   8   9


    }
    printf("\nR i=%d",i);//10

}

*/

/*

void main()
{
    int i=1;
    while(i++<=10)

       printf("%d\t",i);//  2   3    4   5   6   7   8   9   10  11
    printf("\nR i=%d",i);//12

}

*/


/*

void main()
{
    int i=0;
    while(i++ <10)
    {
       printf("%d\t",i);//1   2   2  3    4   5   6   7   8   9   10


    }
    printf("\nR i=%d",i);//11

}
*/

/*

void main()
{
    int i=0;
    while(++i<=10)// pre asel tr less than equal to post asel tr less than
    {
       printf("%d\t",i);//1   2   2  3    4   5   6   7   8   9


    }
    printf("\nR i=%d",i);//10

}

*/


/*
void main()
{
    int i=0;
    while(i++<10)//
    {
       printf("%d\t",i);//1   2   2  3    4   5   6   7   8   9


    }
    printf("\nR i=%d",i);//11

}

*/

/*

void main()
{
    int i =10;
    while (i--)//9    8   7    6      5    4   3    2   1
        printf("%d\t",i);
    printf("\nR i=%d",i);//-1

}

*/

/*

void main()
{

int i=1;

while (i<=10)
    printf("Vowtech\t");// will not goo to next line    stuck in loop   Infinite vow tech
{
    printf("%d\t");
    i++;
}
printf("\nR i=%d",i);
{
    {
        {
            {

            }
        }
    }
}

}

*/


/*
void main()
{

int i=1;

while (i<=10)
    printf(" ");// only infinite space will print
    {
        printf("%d\t",i);
        i++;

    }
printf("\nR i =%d",i);


}

*/

/*

void main()
{

int i=1;

while (i<=10)
    {
        printf("%d\t",i);
        i++;

    }
printf("\nR i =%d",i);


}

*/

/*

void main()
{

int i=1;

while (i<=10)
   ;///// INFINITE LOOP AND NOTHING PRINT
    {
        printf("%d\t",i);
        i++;
    }
printf("\nR i =%d",i);

}

*/


/*

void main()
{

int i=1;

while (i++ <=10) //1 TO 10
   ;
   ;;;;;;;;;;;;;;///// INFINITE LOOP AND NOTHING PRINT
    {
        printf("%d\t",i);//11
        i++;//11+1=12++
    }
printf("\nR i =%d",i);//13

}


*/


/*

void main()
{
    int i=1,j=2;
    if (i++<=4 || j++<=3)// 1++ OR  one true all true so,
        printf("I = %d , J = %d\n",i,j);//1+1=2,2
    printf("R I = %d , J = %d\n",i,j);//2,2
}

*/

/*

void main()
{
    int i=1,j=2;
    while(i++<=4 && j++<=3)
        printf("I = %d , j= %d\n",i,j);//2 3 3 4 4 5
    printf("R I =%d , J =%d\n",i,j);// 2 3 3 4 4 5
}

*/

/*

void main()
{
    int i= 1,j=2;
    while (i++<=4 && j++<=3)
        //2 3
        //3 4
        printf("I = %d , j= %d\n",i,j);
    printf("R I =%d , J= %d\n",i,j);// 4 5
}

*/

/*

void main()
{
    int i=1,j=2;
    while (i++<=4)
        printf("I =%d , j=%d\n",i,j);
        //2 2
        //3 2
        //4 2
    printf("R I =%d , J = %d\n",i,j);//5 2
}

*/
/*

void main()
{
    int i=1,j=2;
    while (j++<=3 && i++<=4 )
        printf(" I =%d ,J = %d\n",i,j);
        //2 3
        //3 4

    printf("R I =%d , J =%d\n",i,j);//3 5
}

*/

/*

void main()
{
    int i =1 ,j=2;
    while (i++<=4 && j++<=3)

        printf(" I =%d ,J=%d\n",i,j);
    //2 3
    //3 4
    printf("R I =%d,j=%d\n",i,j);//4 5

}

*/

/*

void main()
{
    int i=1;
    while(i<=10)
    {
        printf("%d\t",i);// 1  10
        i+=1;
    }
}

*/

// for loop

//1] Initialize
//2] True
//3] body
//4] increment /decrement

// for loop syntax
// for (Initialize ; condition ;I/D)
//{
//  Body1
//  Body2
//  Body3
//}
//;
//;




// TWO SEMICOLON (;;) ONLy
/*

void main()
{
    int i;
     for ( i=1;i<=10;i++)
        printf("%d\t",i);//1 10
     printf("\nR i= %d\t",i);//11
}

*/


/*
void main()
{
    int i;
     for ( i=1;i<=10; )
        printf("%d\t",i);
     printf("\nR i= %d\t",i);//1  infinite
}

*/

/*
void main()
{
    int i;
    for (i=1;i<=10; )
        printf("%d\t",i);
        i++;
    printf("\nR i=%d\t",i);// infinite 1
}


*/
/*

void main()
{
    int i;
    for (i=1;i<=10; )
       {
           printf("%d\t",i);//1 ....10
        i++;
       }
    printf("\nR i=%d\t",i);// 11
}
*/


/*

//  Q

// remender

void main()
{
    int num ;
    int max=0;
    scanf("%d",&num);// ex. num=32387634
    while(num>0)//323876>0
    {
        int r = num % 10;//r=6 any nummber divided by 10 remender will be last number
        if (r>max)//6>4
            max=r;//max=6
        num/=10;//num=3238763/10=323876
    }
    printf("%d",max);
}

*/

/*
void main()
{
    int i;
    for (i=1;i<=10; )
        printf("%d\t",i++);// 1...10

    printf("\nR i=%d",i);//11
}

*/

/*
void main()
{
    int i;
    i=1;
    for( ;i<=10; )
        printf("%d\t",i++);//1...10
    printf("\n R i=%d\t",i);//11
}

*/


/*

void main()
{
    int i ;
    i=1;
    for ( ; ; )
        printf("%d\t",i++);//  infinite
    printf("\nR i=%d",i);//
}

*/

/*
void main()
{
    int i;
    i=1;
    while( )
        printf("%d\t",i++);
    printf("\nR i = %d\t",i);// ERROR
}


*/

/*

void main()
{
    int i;
    i=1;
    if( )
        printf("%d\t",i++);
    printf("\nR i = %d\t",i);// ERROR
}

*/

/*

void main()
{
    int i ;
    i=1;
    for ( ;i ; )
        printf("%d\t",i++);//  infinite
    printf("\nR i=%d",i);//
}

*/

/*

void main()
{
    int i ;
    i=10;
    for ( ;i ; )
        printf("%d\t",i--);//10....1
    printf("\nR i=%d",i);//0
}

*/

//int chart float double(motha by float) const sizeof
//if else while for do while - keywords

//break - Always small case L
//break - VVVIMP

//Keyword !!! VIMP
//The break Statement
// 2 Places - 1] All loops while ,for ,do-while
//            2] switch-case(chapter 4)...

//  2   3...10...1lac
//50 Candidates
//1c 2 c 3 c ....15 c Mobole Found
// Mobile

/*

void main()
{
    if(1)
    {
    break;// ERROR
        printf("vowtech");

    }

}

*/

/*

void main()
{
    int i=1;
    while(i<=10)
    {
        if (i==5)
           break;// loop chaya baher
        printf("%d\t",i);//1    2   3   4
        i++;
    }
    printf("\nR %d",i);//5
}
*/

// for loop

/*

void main()
{
    int i=1;
    for( ; i<=10 ; )
    {
        if (i==5)
            break;
        printf("%d\t",i);//1    2   3   4
        i++;

    }
    printf("\nR %d",i);//5
}

*/

/*

void main()
{
    int i=1;
    do{
    if (i==5)//1 2 3 4 5=5
    break;
    printf("%d\t",i);// 1  2   3   4
    i++;//4++
    }while(i<=10);//5<=10
    printf("\nR %d",i);//5
}

*/

/*

void main()
{
    char ch='%';
    printf("%d %c %d = %d",10 ,ch,3,10%3 );//10%3 =1
}

*/

void main()
{
    int num;
    printf("Enter Any Number : ");
    scanf("%d",&num);

    int i=2;
    while(i<num)
    {
        printf("%d %c %d =%d",num ,'%', i ,num%i );
        if(num%i == 0)
            break;
        i++;

    }
    if(num==i)
        printf("\n%d is prime number",num);
}




































































