#include <iostream>  
using namespace std;

class Point {
  private:
    float x, y;
  public:
    void initPoint(float X, float Y) { x = X; y = Y; } // 模仿构造函数
    // 访问方法
    void setX(float X) { x = X; }
    float getX() { return x; }
    void setY(float Y) { y = Y; }
    float getY() { return y; }
    void moveTo(Point newPoint) { // 业务方法
        x = newPoint.x; y = newPoint.y;
    }
};

class Circle : public Point {
  //private:
  protected;
    float x,y;
  public:
    void initCircle(float X, float Y, float Radius) { // 模仿构造函数
        initPoint(X, Y);
        radius = Radius;
    }
    // 访问方法
    void setRadius(float Radius) { radius = Radius; }
    float getRadius() { return radius; }
    void setCenter(float X, float Y) { // 业务方法
        setX(X); setY(Y);
    }
};

int main() {
  // 请同学们创建一个 Circle 对象 c1
  Circle c1;

  // 请同学们使用 initCircle 方法初始化 c1 对象的圆心位置 (0, 0) 和半径 10.0
  c1.initCircle(0.0f,0.0f,10.0f);

  // 请同学们设置 c1 对象的 x 坐标为 1.0
  c1.setX(1.0f);

  // 请同学们设置 c1 对象的 y 坐标为 1.0
  c1.setY(1.0f);

  // 请同学们调用 setCenter 方法，更新 c1 对象的圆心位置为 (1.0f, 2.0f)
  c1.setCenter(1.0f,2.0f);

  // 请同学们设置 c1 对象的半径为 11.0
  c1.setRadius(11.0f);

  // 输出 c1 圆心位置和半径信息
  cout << "c1的圆心位置：(" << c1.getX() << "," << c1.getY() << "),c1的半径：" << c1.getRadius() << endl;

  // 请同学们创建一个 Point 对象 p1，并初始化其圆心位置为 (3.0f, 4.0f)
  Point p1;
  p1.initPoint(3.0f,4.0f);

  // 请同学们将 c1 圆心位置更新为 p1 的位置，即 (3.0f, 4.0f)
  c1.moveTo(p1);

  // 再次输出 c1 圆心位置和半径信息，确保位置已经更新
  cout << "c1的圆心位置：(" << c1.getX() << "," << c1.getY() << "),c1的半径：" << c1.getRadius() << endl;

  
  return 1;
}
