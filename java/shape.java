public abstract class Shape{
    private String color;

    public String getColor() {
        return Color;
    }
    public abstract double getArea(double area);
    public abstract void setColor(String color);
}
public class Rectangle extends Shape{
    private double width(){
        return width;
    }
    private double height(){
        return height;
    }

    @Override
    public setColor(){
        this.Color=Color;
    }

    @Override
    public getArea(){
        this.Area=width*height;
    }

    public static void main(String[] args) {
        Shape Rectangle=new Rectangle();
        Rectangle.setColor="빨강";
        Rectangle.height=3.0;
        Rectangle.width=5.0;
        System.out.println(Rectangle.setColor());
        System.out.println(Rectangle.getArea());
    }
    
}
