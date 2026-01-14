public class Cylinder extends Circle {
    protected  double length;


    public Cylinder(String name, double radius,double length) {
        super(name, radius);
        this.length =length;
    }

    public double volume(){
        return Math.PI * radius * radius * length;
    }
}
