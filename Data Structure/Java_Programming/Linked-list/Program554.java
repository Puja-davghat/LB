/////////////////////////////////////////////////////////////////////////
///
/// ----------------------------------------------------------------------
///                             C        C++                Java
// -----------------------------------------------------------------------
/// singly linear               Done      Done              Done
/// singly circular             Done      Done (Home)       --
/// doubly linear               Done      Done (home)       --
/// doubly circular             Done      Done(Home)        --
////////////////////////////////////////////////////////////////////////////

class node 
{
    public int data;
    public node next;
}

class Program554
{
    public static void main(String[] args)
    {
        node obj1 = new node();
        node obj2 = new node();
        node obj3 = new node();

        obj1.data = 11;
        obj2.data = 21;
        obj3.data = 51;

        obj1.next = obj2;
        obj2.next = obj3;
        obj3.next = null;

    }
}