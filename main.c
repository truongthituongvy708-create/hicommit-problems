#include <stdio.h>

int main(void) {
  int d, m, y;
  int days = 0;

  scanf("%d %d %d", &d, &m, &y);
  if (m < 1 || m > 12 ||d < 1 || y < 1) {
    printf("INVALID\n");
  }
  else if
    if (m == 1 || m == 3 ||m == 5|| m == 7 || m == 8|| m == 10|| m == 12 ) {
      days = 31;
  }
    else if (m == 4 || m == 6 ||m == 9|| m == 11) {
      days = 30;
    }
  else if (m == 2 ) {
   if ( y % 400 == 0 || (y % 4 == 0 && y % 100 !=0))
      days = 29;    
    else days = 28;   
  }
  if ( m >= 1 && m <= 12 && d >= 1 && y >= 1) {
    if (d <= days) 
        printf("VALID\n");
    else
      printf("INVALID\n");  
  }
  return 0;
}