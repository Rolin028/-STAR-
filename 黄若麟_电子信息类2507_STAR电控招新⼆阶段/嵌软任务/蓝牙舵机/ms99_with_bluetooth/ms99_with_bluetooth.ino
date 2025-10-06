#include<Servo.h>
//设置舵机
Servo MS99;

void setup() {
  // 设置引脚
MS99.attach(9);
//初始化串口，设置波特率
Serial.begin(9600);
Serial1.begin(9600);
}

void loop() {
//检查串口是否有输入
if(Serial1.available()){
//读取数据
char key=Serial1.read();
Serial1.println(key);
//根据读取数据转动相应角度
switch(key){
  case '0':
  MS99.write(0);
  break;
  case '4':
  MS99.write(45);
  break;
  case '9':
  MS99.write(90);
  break;
  case '1':
  MS99.write(180);
  break;
}
}
}
