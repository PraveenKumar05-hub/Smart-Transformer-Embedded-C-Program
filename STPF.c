#include <LiquidCrystal.h> 
LiquidCrystal lcd(12, 11, 10, 9, 8, 7); //(RS,EN,D4,D5,D6,D7) 
int RPhase = A0; //Pin assigning for R Phase 
int YPhase = A1; //Pin assigning for Y Phase 
int BPhase = A2; //Pin assigning for B Phase 
//Setup function Start 
void setup() { 
11 
pinMode(RPhase, INPUT); 
pinMode(YPhase, INPUT); 
pinMode(BPhase, INPUT); 
lcd.begin(16,2);   
Serial.begin(9600); 
} 
//Loop Function Start Here 
void loop()  
{  
lcd.clear(); 
int vrout = analogRead(RPhase); //Read the division at analog pin A0 (0 to 1023) 
int vyout = analogRead(YPhase); //Read the division at analog pin A1 (0 to 1023) 
int vbout = analogRead(BPhase); //Read the division at analog pin A2 (0 to 1023) 
int RVolt = (vrout * (5.0 / 1023))*93.67; // Convert the R-Phase divison into volt 
int YVolt = (vyout * (5.0 / 1023))*93.67; // Convert the Y-Phase divison into volt 
int BVolt = (vyout * (5.0 / 1023))*93.67; // Convert the B-Phase divison into volt 
Serial.println(RVolt); // Display the R-Phase voltage on serial monitor 
Serial.println(YVolt);// Display the Y-Phase voltage on serial monitor 
Serial.println(BVolt); // Display the B-Phase voltage on serial monitor 
lcd.setCursor(0,0); 
lcd.print("R   Y   B   "); 
lcd.setCursor(0,1); 
lcd.print(RVolt); // Display the R-Phase voltage on LCD 
lcd.setCursor(4,1); 
lcd.print(YVolt); // Display the Y-Phase voltage on LCD 
lcd.setCursor(8,1); 
lcd.print(BVolt); // Display the B-Phase voltage on LCD 
delay(500); 
} 
