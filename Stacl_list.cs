using System;

class Node {
    public string Data;
    public Node Next;

    public Node(string data) {
        Data = data;
        Next = null;
    }
}

class Stack {
    protected Node head;
    protected int size;

    public Stack() {
        head = null;
        size = 0;
    }

    public bool IsEmpty() => size == 0;

    public void Push(string data) {
        Node newNode = new Node(data);
        if (IsEmpty())
            head = newNode;
        else {
            Node cur = head;
            while (cur.Next != null)
                cur = cur.Next;
            cur.Next = newNode;
        }
        size++;
    }

    public string Pop() {
        if (IsEmpty()) return null;

        string data;
        if (size == 1) {
            data = head.Data;
            head = null;
        } else {
            Node cur = head;
            while (cur.Next.Next != null)
                cur = cur.Next;
            data = cur.Next.Data;
            cur.Next = null;
        }
        size--;
        return data;
    }

    public string Peek() {
        if (IsEmpty()) return null;
        Node cur = head;
        while (cur.Next != null)
            cur = cur.Next;
        return cur.Data;
    }

    public void PrintStack() {
        Node cur = head;
        while (cur != null) {
            Console.Write(cur.Data + " -> ");
            cur = cur.Next;
        }
        Console.WriteLine("NULL");
    }
}

class ListDS : Stack {
    public void InsertFront(string data) {
        Node newNode = new Node(data);
        newNode.Next = head;
        head = newNode;
        size++;
    }

    public void InsertBack(string data) {
        Push(data);
    }

    public void RemoveAt(int index) {
        if (index < 0 || index >= size) return;

        if (index == 0)
            head = head.Next;
        else {
            Node cur = head;
            for (int i = 0; i < index - 1; i++)
                cur = cur.Next;
            cur.Next = cur.Next.Next;
        }
        size--;
    }
}

class Program {
    static void Main() {
        ListDS list = new ListDS();
        list.InsertBack("Jack");
        list.InsertBack("John");
        list.InsertBack("Joe");

        list.PrintStack();
        Console.WriteLine("Top: " + list.Peek());

        list.RemoveAt(1);
        list.PrintStack();
    }
}
