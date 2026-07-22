#include <stdio.h>
int main(){
    //int , float are variables 
    //variables are the containers in which values are stored(example :- int age = 3, int data type hai , age variable hai , and 3 uski value hai)
    //data type :- data ko store karta hai
    //int - intergers ko store karta hai
    //float - isme decimal values store hoti hai(upto 6 decimals)
    //char - character value ko store karta hai ( char x = 'a' humesha '' me hoti hai iski value)
    // character single digit hota hai 
    //%d,%f,%c - format specifier
    //printf - output dene ke liye hota hai
    //scanf - input lene ke liye hota hai 
    //variable ka name always alphabet aur underscore(_) se hota hai kisi bhi keyword ko use nahi kar sakte hai (like int , float,etc)
    //variable number se start nahi hoga and space nahi hoga unke bich me
    //special characters and comma not allowed 
    float p,r,t,si;//ek sath sare variable bhi declare kar sakte hai taki code clean lage 
    p = 100;
    r = 50;
    t = 10;
    si = (p*r*t)/100;
    printf("The Simple Interset is %f",si);
    return 0;
}