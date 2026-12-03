/*
 * Project myProject
 * Author: Your Name
 * Date:
 * For comprehensive documentation and examples, please visit:
 * https://docs.particle.io/firmware/best-practices/firmware-template/
 */


// Include Particle Device OS APIs
#include "Particle.h"


// Let Device OS manage the connection to the Particle Cloud
SYSTEM_MODE(AUTOMATIC);


// Run the application and system concurrently in separate threads
SYSTEM_THREAD(ENABLED);


// Show system, cloud connectivity, and application logs over USB
// View logs with CLI using 'particle serial monitor --follow'
SerialLogHandler logHandler(LOG_LEVEL_INFO);
void PD1();
void PD2();
void PD3();
void PD4();
void PD5();
void PD6();
void PD7();
void PD8();
void PD9();
void PDRdAll();
int dio1, dio2, dio3, dio4, dio5, dio6, dio7, dio8, dio9;
// setup() runs once, when the device is first turned on
void setup() {


  Serial.begin(9600);
  waitFor(Serial.isConnected, 10000);


  pinMode(D0, OUTPUT);
  pinMode(D1, OUTPUT);
  pinMode(D2, OUTPUT);
  pinMode(D3, OUTPUT);


  pinMode(A0, INPUT);


  // Put initialization like pinMode and begin functions here
}


// loop() runs over and over again, as quickly as it can execute.
void loop() {


//Serial.printf("%i, %i, %i\n%i, %i, %i\n%i, %i, %i\n\n", dio1, dio2, dio3, dio4, dio5, dio6, dio7, dio8, dio9);
PDRdAll();


  // The core of your code will likely live here.


  // Example: Publish event to cloud every 10 seconds. Uncomment the next 3 lines to try it!
  // Log.info("Sending Hello World to the cloud!");
  // Particle.publish("Hello world!");
  // delay( 10 * 1000 ); // milliseconds and blocking - see docs for more info!
}
void PD1(){
 digitalWrite(D0, HIGH);
  digitalWrite(D1, LOW);
  digitalWrite(D2,LOW);
  digitalWrite(D3, LOW);


dio1 = analogRead(A0);
}
void PD2(){
digitalWrite(D0, LOW);
  digitalWrite(D1, HIGH);
  digitalWrite(D2,LOW);
  digitalWrite(D3, LOW);


  dio2 = analogRead(A0);
}
void PD3(){
digitalWrite(D0, HIGH);
  digitalWrite(D1, HIGH);
  digitalWrite(D2,LOW);
  digitalWrite(D3, LOW);


  dio3 = analogRead(A0);
}
void PD4(){
digitalWrite(D0, HIGH);
  digitalWrite(D1, LOW);
  digitalWrite(D2,HIGH);
  digitalWrite(D3, LOW);


  dio4 = analogRead(A0);
}
void PD5(){
digitalWrite(D0, HIGH);
  digitalWrite(D1, LOW);
  digitalWrite(D2,HIGH);
  digitalWrite(D3, LOW);


  dio5 = analogRead(A0);
}
void PD6(){
digitalWrite(D0, HIGH);
  digitalWrite(D1, HIGH);
  digitalWrite(D2,HIGH);
  digitalWrite(D3, LOW);


  dio6 = analogRead(A0);
}
void PD7(){
digitalWrite(D0, LOW);
  digitalWrite(D1, LOW);
  digitalWrite(D2,LOW);
  digitalWrite(D3, HIGH);


  dio7 = analogRead(A0);
}
void PD8(){
  digitalWrite(D0, HIGH);
  digitalWrite(D1, LOW);
  digitalWrite(D2,LOW);
  digitalWrite(D3, HIGH);


  dio8 = analogRead(A0);
}
void PD9(){
  digitalWrite(D0, LOW);
  digitalWrite(D1, HIGH);
  digitalWrite(D2,LOW);
  digitalWrite(D3, HIGH);


  dio9 = analogRead(A0);
}
void PDRdAll(){
PD1();
PD2();
PD3();
PD4();
PD5();
PD6();
PD7();
PD8();
PD9();
}

