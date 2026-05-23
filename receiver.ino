#include <RH_ASK.h>
//#include <SPI.h> // Not actually used but needed to compile
//Receiver

#define en1 5
#define en2 11
#define la 8
#define lb 13
#define ra 12
#define rb 10


RH_ASK driver;

volatile int receivedValue = 0;  // Global variable to store the value (1 to 5)
volatile bool messageReceived = false;  // Flag to indicate if a message was received

void setup()
{
    Serial.begin(9600);  // Debugging only
    driver.init();
    
    pinMode(la,OUTPUT);
    pinMode(lb,OUTPUT);
    pinMode(ra,OUTPUT);
    pinMode(rb,OUTPUT);
    pinMode(en1,OUTPUT);
    pinMode(en2,OUTPUT);

    analogWrite(en1,255);
    analogWrite(en2,255);
    
}


void forward(){
  digitalWrite(la,HIGH);
  digitalWrite(lb,LOW);
  digitalWrite(ra,HIGH);
  digitalWrite(rb,LOW);
  delay(500);
  digitalWrite(la,LOW);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,LOW);
}

void backward(){
  digitalWrite(la,LOW);
  digitalWrite(lb,HIGH);
  digitalWrite(ra,LOW);
  digitalWrite(rb,HIGH);
    delay(500);
  digitalWrite(la,LOW);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,LOW);
}

void left(){
  digitalWrite(la,LOW);
  digitalWrite(lb,HIGH);
  digitalWrite(ra,HIGH);
  digitalWrite(rb,LOW);
    delay(500);
  digitalWrite(la,LOW);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,LOW);
}

void right(){
  digitalWrite(la,HIGH);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,HIGH);
    delay(500);
  digitalWrite(la,LOW);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,LOW);
}

void stop(){
  digitalWrite(la,LOW);
  digitalWrite(lb,LOW);
  digitalWrite(ra,LOW);
  digitalWrite(rb,LOW);
}


void loop()
{
    uint8_t buf[12];   // Buffer to store received message (12 bytes)
    uint8_t buflen = sizeof(buf);  // Size of the buffer

    if (driver.recv(buf, &buflen))  // Non-blocking
    {
        // Null-terminate the received message to avoid issues while using it
        buf[buflen] = '\0';  

        // Update the global variable based on the received message
        if (buf[0] == 'F')  // "F" -> 1
        {
            receivedValue = 1;
            forward();
            Serial.println("FORWARD");
          //  delay(1000);
        }
        else if (buf[0] == 'B')  // "B" -> 2
        {
            receivedValue = 2;
            backward();
            Serial.println("BACKWARD");
           // delay(1000);
        }
        else if (buf[0] == 'L')  // "L" -> 3
        {
            receivedValue = 3;
            left();
            Serial.println("LEFT");
           // delay(1000);
        }
        else if (buf[0] == 'R')  // "R" -> 4
        {
            receivedValue = 4;
            right();
            Serial.println("RIGHT");
           // delay(1000);
        }
        else if (buf[0] == 'S')  // "S" -> 5
        {
            receivedValue = 5;
            stop();
            Serial.println("STOP");
         //   delay(1000);
        }

        // Set the flag to true after processing the message
        messageReceived = true;

        // Optionally print the received value for debugging
        Serial.print("Received signal: ");
        Serial.println(receivedValue);
    }

    // Optionally process the receivedValue if needed elsewhere
    if (messageReceived)
    {
        // You can use `receivedValue` in your program, e.g., to control other actions
        // Reset the flag after processing if needed
        messageReceived = false;
    }

    // Perform other background tasks here if needed
}





