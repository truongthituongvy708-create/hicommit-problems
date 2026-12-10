#include <stdio.h>

int main() {
  float w, h, bmi;
  scanf("%f %f", &w, &h);
  bmi = w/((h/100)*(h/100));
 if(BMI<18.5){
    printf("UNDERWEIGHT\n");
  }
  else if (bmi < 24.999999) {
    printf("NORMAL\n");
  }
    else if (bmi < 30) {
    printf("OVERWEIGHT\n");
    } else {
    printf("OBESE\n");
    }
  return 0;
  }