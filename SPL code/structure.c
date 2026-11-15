#include<stdio.h>

struct motor
{
    float volts;
    float amps;
    int phases;
    float rpm;
};
int main(){
struct motor m;
printf("Enter the voltage of motor: ");
scanf("%f", &m.volts);
printf("the voltage is: %f", m.volts);
scanf("%f %d %f", &m.amps, &m.phases, &m.rpm);
printf("%f %d %f", m.amps, m.phases, m.rpm);



}
