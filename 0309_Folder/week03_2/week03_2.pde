/*
  week 03-2 好玩的程式設計-互動畫圖
*/

// setting func
void setup () {
  size(400, 300); // 視窗大小
}

// drawing func
void draw () {
  if (mousePressed) background(255, 128, 255);
  else background(0, 255, 0);
}
