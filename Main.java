public class Main{

  public static void main(String[] args){
    Circle c = new Circle("Circle", 5);
    Rectangle r = new Rectangle("Rectangle", 4, 6);
    Cylinder cy = new Cylinder("Cylinder", 3, 10);
    Polygon p = new Polygon("Polygon", 4, 5, 6);

    c.printInfo();
    System.out.println("Area = " + c.area());

    r.printInfo();
    System.out.println("Area = " + r.area());

    cy.printInfo();
    System.out.println("Volume = " + cy.volume());

    p.printInfo();
    System.out.println("Volume = " + p.volume());
  }

}
