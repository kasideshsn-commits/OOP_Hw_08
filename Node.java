class Node {
    String data;
    Node next;

    Node(String data) {
        this.data = data;
        this.next = null;
    }
}

class Stack {
    protected Node head;
    protected int size;

    Stack() {
        head = null;
        size = 0;
    }

    boolean isEmpty() {
        return size == 0;
    }

    void push(String data) {
        Node newNode = new Node(data);
        if (isEmpty())
            head = newNode;
        else {
            Node cur = head;
            while (cur.next != null)
                cur = cur.next;
            cur.next = newNode;
        }
        size++;
    }

    String pop() {
        if (isEmpty()) return null;

        String data;
        if (size == 1) {
            data = head.data;
            head = null;
        } else {
            Node cur = head;
            while (cur.next.next != null)
                cur = cur.next;
            data = cur.next.data;
            cur.next = null;
        }
        size--;
        return data;
    }

    String peek() {
        if (isEmpty()) return null;
        Node cur = head;
        while (cur.next != null)
            cur = cur.next;
        return cur.data;
    }

    void printStack() {
        Node cur = head;
        while (cur != null) {
            System.out.print(cur.data + " -> ");
            cur = cur.next;
        }
        System.out.println("NULL");
    }
}

class ListDS extends Stack {
    void insertFront(String data) {
        Node newNode = new Node(data);
        newNode.next = head;
        head = newNode;
        size++;
    }

    void insertBack(String data) {
        push(data);
    }

    void removeAt(int index) {
        if (index < 0 || index >= size) return;

        if (index == 0)
            head = head.next;
        else {
            Node cur = head;
            for (int i = 0; i < index - 1; i++)
                cur = cur.next;
            cur.next = cur.next.next;
        }
        size--;
    }
}

public class Main {
    public static void main(String[] args) {
        ListDS list = new ListDS();
        list.insertBack("Jack");
        list.insertBack("John");
        list.insertBack("Joe");

        list.printStack();
        System.out.println("Top: " + list.peek());

        list.removeAt(1);
        list.printStack();
    }
}
