class Rectangle {
private:
  // rectangle attributes
  double length{0};
  double width{0};

public:
  // constuctors
  Rectangle() = default;
  Rectangle(double l, double w) : width(w), length(l) {}

  double getWidth() const { return width; }
  double getLength() const { return length; }
  void setWidth(double w) { width = w; }
  void setLength(double l) { length = l; }

  double getArea() const { return width * length; }
};