public class Rectangle extends Shape{
    protected double width;
    protected  double height;

    public Rectangle(String name,double width,double height) {
        super(name);
        this.height = height;
        this.width = width;
    }

    public double area() {
        return width * height;
    }
}
