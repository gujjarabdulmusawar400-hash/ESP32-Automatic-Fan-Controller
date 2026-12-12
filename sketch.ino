#include <DHT.h>
int fanIndecator = 4;
int threshold = 30;

DHT mySensor(2,DHT22);

void setup(){
  mySensor.begin();
  pinMode(fanIndecator, OUTPUT);
  Serial.begin(115200);
}

void loop(){
  float temprature = mySensor.readTemperature();

  if(isnan(temprature)){

    Serial.println("Tempreature is not valid");
    digitalWrite(fanIndecator, LOW);

  }else{
    
    if(temprature > threshold){
      digitalWrite(fanIndecator, HIGH);
    }else{
      digitalWrite(fanIndecator, LOW);
    }
  }
  delay(200);
}
