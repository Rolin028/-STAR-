#include<Servo.h>
//设置舵机 转动角度
Servo ms99;
int angles[]={0,30,45,90,135};
void setup() {
  //设置引脚
  ms99.attach(9);
}

void loop() {
//转动不同角度并延迟
for(int i=0;i<=5;i++)
{
  ms99.write(angles[i]);
  delay(1000);
}
}
