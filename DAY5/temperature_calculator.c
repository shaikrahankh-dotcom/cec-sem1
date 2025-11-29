#include<stdio.h>

float cTf (float celcius){
    return (celcius * 9/5) + 32;
}
 
 float fTc(float ferenheit){
    return (ferenheit-32)*5/9;
}
float cTk(float celcius){
    return(celcius + 273.15);
}
float kTc(float kelvin){
    return(kelvin - 273.15);
}
void main(){
    float cTemp1,cTemp2,fTemp3,fTemp4,kTemp5,kTemp6;

    printf("enter 2 temperatures in celcius:");
    scanf("%f %f",&cTemp1,&cTemp2);

    printf("enter 2 temperatures in fahrenheit:");
    scanf("%f %f",&fTemp3,&fTemp4);

    printf("enter 2 temperatures in kelvin:");
    scanf("%f %f",&kTemp5,&kTemp6);

    printf("temperature conversions are as follows:\n");
    printf("1. celcius(%.2f)to faherenheit(%.2f)\n",cTemp1,cTf (cTemp1));
    printf("2. celcius(%.2f)to faherenheit(%.2f)\n",cTemp2,cTf(cTemp2));

    printf("3. farenheit(%.2f)to celcius(%.2f)\n",fTemp3,fTc (fTemp3));
    printf("4. farenheit(%.2f)to celcius(%.2f)\n",fTemp4,fTc (fTemp4));
    
    printf("5. celcius(%.2f)to kelvin(%.2f)\n",cTemp1,cTk(cTemp1));
    printf("6. celcius(%.2f)to kelvin(%.2f)\n",cTemp2,cTk(cTemp2));

    printf("7. kelvin(%.2f)to celcius(%.2f)\n",kTemp5,kTc(kTemp5));
    printf("8. kelvin(%.2f)to celcius(%.2f)\n",kTemp6,kTc(kTemp6));
}


 



