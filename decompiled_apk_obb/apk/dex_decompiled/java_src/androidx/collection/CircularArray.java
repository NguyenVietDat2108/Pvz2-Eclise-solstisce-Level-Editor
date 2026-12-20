package androidx.collection;
// SourceFile: CircularArray.java from classes.dex
public final class CircularArray {
    private int mCapacityBitmask;
    private java.lang.Object[] mElements;
    private int mHead;
    private int mTail;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.collection.CircularArray.<init>(int):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=50, instructions=26, tries=0
        // const-string: "capacity must be <= 2^30"
        // const-string: "capacity must be >= 1"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Integer.bitCount(int):int
        // invoke: java.lang.Integer.highestOneBit(int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private doubleCapacity():void {
        // registers=8, insnsUnits=45, instructions=23, tries=0
        // const-string: "Max array capacity exceeded"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addFirst(java.lang.Object):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // invoke: androidx.collection.CircularArray.doubleCapacity():void
    }
    public addLast(java.lang.Object):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mHead:int
        // invoke: androidx.collection.CircularArray.doubleCapacity():void
    }
    public clear():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.collection.CircularArray.size():int
        // invoke: androidx.collection.CircularArray.removeFromStart(int):void
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // invoke: androidx.collection.CircularArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public getFirst():java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public getLast():java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
    }
    public popFirst():java.lang.Object {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mHead:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public popLast():java.lang.Object {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public removeFromEnd(int):void {
        // registers=6, insnsUnits=66, instructions=40, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mTail:int
        // invoke: androidx.collection.CircularArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public removeFromStart(int):void {
        // registers=6, insnsUnits=63, instructions=38, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mElements:java.lang.Object[]
        // field-ref: androidx.collection.CircularArray->mHead:int
        // invoke: androidx.collection.CircularArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public size():int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.collection.CircularArray->mTail:int
        // field-ref: androidx.collection.CircularArray->mHead:int
        // field-ref: androidx.collection.CircularArray->mCapacityBitmask:int
    }
}
