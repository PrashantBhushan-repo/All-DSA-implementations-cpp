// #include<stdio.h>
// #include<string.h>
// #include<windows.h>
// int main()
// {int date,year,i=0,j,k,sum=20,m,l=0;
//   char *months[]={"january","february","march","april","may","june","july","august","september","ocotober","november","december"},month[15];
//   int no_of_days[]={31,28,31,30,31,30,31,31,30,31,30,31},co_ordinate[]={20,30,40,50,60,70,80};
//   int sum_of_days=0,rem,actual_rem,odd_days;
//   char *day_name[]={"sunday","monday","tuesday","wednesday","thrusday","friday","saturday"};
// 	printf("enter month and year\n");
// 	scanf("%s%d",month,&year);
// 	gotoxy(50,0);
// 	printf("*%s  %d***",month,year);
	
// 	for(j=0;j<7;j++)
// 	{
// 		gotoxy(sum,3);
// 		printf("%s",day_name[j]);
// 		sum+=10;
// 	}
// 	rem=(year-1)%400;
// 	while(rem>=100)
// 	{
// 		rem=rem%100;
// 		i++;
// 	}
// 	actual_rem=rem;
// 	rem=rem/4;
// 	for(j=0;strcmp(months[j],month)!=0;j++)
// 	{
// 	       if(year%4!=0 && year%400!=0)
// 			sum_of_days+=no_of_days[j];
// 			else
// 			{
// 				no_of_days[1]=29;
// 				sum_of_days+=no_of_days[j];
				
// 	     	}
// 	}
// 	for(k=1;k<=no_of_days[j];k++)
// 	{
	
// 	odd_days=(i*5+2*rem+(actual_rem-rem)+sum_of_days+k)%7;
//      for(m=0;m<7;m++)
// 	 {
// 	 	if(odd_days==m)
// 	 	{
// 	 		gotoxy(co_ordinate[m],4+l);
// 	 		printf("%d",k);
// 	 		if(m==6)
// 	 		l++;
// 		 }
// 	 }	
	
//     }
//     return 0;

// }
// gotoxy(int x,int y)
// {
// 	COORD coord;
//   coord.X = x;
//   coord.Y = y;
//   SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
// }






// #include <stdio.h>
// #include <string.h>
// #include <windows.h>

// // Define the gotoxy function before main
// void gotoxy(int x, int y) {
//     COORD coord;
//     coord.X = x;
//     coord.Y = y;
//     SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
// }

// int main() {  // main should return int
//     int date, year, i = 0, j, k, sum = 20, m, l = 0;
//     char *months[] = {"january", "february", "march", "april", "may", "june", "july", "august", "september", "october", "november", "december"};
//     char month[15];
//     int no_of_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
//     int co_ordinate[] = {20, 30, 40, 50, 60, 70, 80};
//     int sum_of_days = 0, rem, actual_rem, odd_days;
//     char *day_name[] = {"sunday", "monday", "tuesday", "wednesday", "thursday", "friday", "saturday"};

//     printf("enter month and year\n");
//     scanf("%s%d", month, &year);
//     gotoxy(50, 0);
//     printf("*%s  %d***", month, year);

//     for (j = 0; j < 7; j++) {
//         gotoxy(sum, 3);
//         printf("%s", day_name[j]);
//         sum += 10;
//     }

//     rem = (year - 1) % 400;
//     while (rem >= 100) {
//         rem = rem % 100;
//         i++;
//     }
//     actual_rem = rem;
//     rem = rem / 4;

//     for (j = 0; strcmp(months[j], month) != 0; j++) {
//         if ((year % 4 != 0 || year % 100 == 0) && year % 400 != 0) {
//             sum_of_days += no_of_days[j];
//         } else {
//             no_of_days[1] = 29;
//             sum_of_days += no_of_days[j];
//         }
//     }

//     for (k = 1; k <= no_of_days[j]; k++) {
//         odd_days = (i * 5 + 2 * rem + (actual_rem - rem) + sum_of_days + k) % 7;
//         for (m = 0; m < 7; m++) {
//             if (odd_days == m) {
//                 gotoxy(co_ordinate[m], 4 + l);
//                 printf("%d", k);
//                 if (m == 6)
//                     l++;
//             }
//         }
//     }

//     return 0;  // return statement in main
// }





#include <stdio.h>
#include <string.h>
#include <windows.h>

// Define the gotoxy function before main
void gotoxy(int x, int y) {
    COORD coord;
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

int main() {  // main should return int
    int date, year, i = 0, j, k, sum = 20, m, l = 0;
    char *months[] = {"january", "february", "march", "april", "may", "june", "july", "august", "september", "october", "november", "december"};
    char month[15];
    int no_of_days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int co_ordinate[] = {20, 30, 40, 50, 60, 70, 80};
    int sum_of_days = 0, rem, actual_rem, odd_days;
    char *day_name[] = {"sunday", "monday", "tuesday", "wednesday", "thursday", "friday", "saturday"};

    printf("Enter month and year (e.g., april 2004):\n");
    scanf("%s%d", month, &year);

    gotoxy(50, 0);
    printf("***%s  %d***", month, year);

    for (j = 0; j < 7; j++) {
        gotoxy(sum, 3);
        printf("%s", day_name[j]);
        sum += 10;
    }

    rem = (year - 1) % 400;
    while (rem >= 100) {
        rem = rem % 100;
        i++;
    }
    actual_rem = rem;
    rem = rem / 4;

    for (j = 0; strcmp(months[j], month) != 0; j++) {
        if ((year % 4 != 0 || year % 100 == 0) && year % 400 != 0) {
            sum_of_days += no_of_days[j];
        } else {
            no_of_days[1] = 29;
            sum_of_days += no_of_days[j];
        }
    }

    for (k = 1; k <= no_of_days[j]; k++) {
        odd_days = (i * 5 + 2 * rem + (actual_rem - rem) + sum_of_days + k) % 7;
        for (m = 0; m < 7; m++) {
            if (odd_days == m) {
                gotoxy(co_ordinate[m], 4 + l);
                printf("%d", k);
                if (m == 6) l++;
            }
        }
    }

    return 0;  // return statement in main
}
