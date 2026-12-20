package androidx.collection;
// SourceFile: CircularIntArray.java from classes.dex
public final class CircularIntArray {
    private int mCapacityBitmask;
    private int[] mElements;
    private int mHead;
    private int mTail;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.collection.CircularIntArray.<init>(int):void
    }
    public <init>(int):void {
        // registers=4, insnsUnits=48, instructions=25, tries=0
        // const-string: "capacity must be <= 2^30"
        // const-string: "capacity must be >= 1"
        // type-ref: int[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Integer.bitCount(int):int
        // invoke: java.lang.Integer.highestOneBit(int):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private doubleCapacity():void {
        // registers=8, insnsUnits=43, instructions=22, tries=0
        // const-string: "Max array capacity exceeded"
        // type-ref: int[]
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public addFirst(int):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // invoke: androidx.collection.CircularIntArray.doubleCapacity():void
    }
    public addLast(int):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // invoke: androidx.collection.CircularIntArray.doubleCapacity():void
    }
    public clear():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
    }
    public get(int):int {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // invoke: androidx.collection.CircularIntArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public getFirst():int {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public getLast():int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public isEmpty():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
    }
    public popFirst():int {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public popLast():int {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mElements:int[]
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public removeFromEnd(int):void {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // invoke: androidx.collection.CircularIntArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public removeFromStart(int):void {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.ArrayIndexOutOfBoundsException
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // invoke: androidx.collection.CircularIntArray.size():int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.<init>():void
    }
    public size():int {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.collection.CircularIntArray->mTail:int
        // field-ref: androidx.collection.CircularIntArray->mHead:int
        // field-ref: androidx.collection.CircularIntArray->mCapacityBitmask:int
    }
}
