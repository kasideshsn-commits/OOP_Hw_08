public abstract class Shape {
    protected String name;

    public Shape(String name){this.name = name;}

    public abstract double area();

    public  void printInfo(){
        System.out.println("Shape is name: "+ name);
    }
    }

