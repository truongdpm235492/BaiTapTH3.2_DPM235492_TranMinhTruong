int sensorPin = A0;    // Chọn chân đầu vào cho biến trở
int ledPin = 13;       // Chọn chân cho LED
int sensorValue = 0;   // Biến để lưu trữ các giá trị đến từ cảm biến

void setup() {
  pinMode(ledPin, OUTPUT);  // Khai báo ledPin là OUTPUT
}

void loop() {
  // Đọc giá trị từ cảm biến
  sensorValue = analogRead(sensorPin);
  
  // Bật ledPin sáng
  digitalWrite(ledPin, HIGH);
  
  // Ngừng chương trình cho <sensorValue> mili giây:
  delay(sensorValue);
  
  // Cho ledPin tắt:
  digitalWrite(ledPin, LOW);
  
  // Dừng chương trình cho <sensorValue> mili giây:
  delay(sensorValue);
}