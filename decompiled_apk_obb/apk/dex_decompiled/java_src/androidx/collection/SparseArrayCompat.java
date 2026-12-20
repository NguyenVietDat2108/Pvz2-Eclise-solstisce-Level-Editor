package androidx.collection;
// SourceFile: SparseArrayCompat.java from classes.dex
public class SparseArrayCompat implements java.lang.Cloneable {
    private static final java.lang.Object DELETED;
    private boolean mGarbage;
    private int[] mKeys;
    private int mSize;
    private java.lang.Object[] mValues;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.collection.SparseArrayCompat.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ContainerHelpers.idealIntArraySize(int):int
    }
    private gc():void {
        // registers=9, insnsUnits=38, instructions=22, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
    }
    public append(int, java.lang.Object):void {
        // registers=9, insnsUnits=75, instructions=39, tries=0
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
        // invoke: androidx.collection.SparseArrayCompat.gc():void
        // invoke: androidx.collection.ContainerHelpers.idealIntArraySize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public clear():void {
        // registers=6, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
    }
    public clone():androidx.collection.SparseArrayCompat {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // type-ref: androidx.collection.SparseArrayCompat
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.AssertionError
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: java.lang.Object.clone():java.lang.Object
        // invoke: int[].clone():java.lang.Object
        // invoke: java.lang.Object[].clone():java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.SparseArrayCompat.clone():androidx.collection.SparseArrayCompat
    }
    public containsKey(int):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.SparseArrayCompat.indexOfKey(int):int
    }
    public containsValue(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.SparseArrayCompat.indexOfValue(java.lang.Object):int
    }
    public delete(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.SparseArrayCompat.remove(int):void
    }
    public get(int):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.collection.SparseArrayCompat.get(int, java.lang.Object):java.lang.Object
    }
    public get(int, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
    }
    public indexOfKey(int):int {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: androidx.collection.SparseArrayCompat.gc():void
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
    }
    public indexOfValue(java.lang.Object):int {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: androidx.collection.SparseArrayCompat.gc():void
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.SparseArrayCompat.size():int
    }
    public keyAt(int):int {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // invoke: androidx.collection.SparseArrayCompat.gc():void
    }
    public put(int, java.lang.Object):void {
        // registers=9, insnsUnits=129, instructions=67, tries=0
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
        // invoke: androidx.collection.SparseArrayCompat.gc():void
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
        // invoke: androidx.collection.ContainerHelpers.idealIntArraySize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public putAll(androidx.collection.SparseArrayCompat):void {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: androidx.collection.SparseArrayCompat.keyAt(int):int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
    }
    public putIfAbsent(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.collection.SparseArrayCompat.get(int):java.lang.Object
        // invoke: androidx.collection.SparseArrayCompat.put(int, java.lang.Object):void
    }
    public remove(int):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mKeys:int[]
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
    }
    public remove(int, java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // invoke: androidx.collection.SparseArrayCompat.indexOfKey(int):int
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SparseArrayCompat.removeAt(int):void
    }
    public removeAt(int):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->DELETED:java.lang.Object
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
    }
    public removeAtRange(int, int):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.collection.SparseArrayCompat.removeAt(int):void
    }
    public replace(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: androidx.collection.SparseArrayCompat.indexOfKey(int):int
    }
    public replace(int, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: androidx.collection.SparseArrayCompat.indexOfKey(int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public setValueAt(int, java.lang.Object):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: androidx.collection.SparseArrayCompat.gc():void
    }
    public size():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: androidx.collection.SparseArrayCompat.gc():void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=75, instructions=36, tries=0
        // const-string: "{}"
        // const-string: ", "
        // const-string: "(this Map)"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // field-ref: androidx.collection.SparseArrayCompat->mSize:int
        // invoke: androidx.collection.SparseArrayCompat.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.collection.SparseArrayCompat.keyAt(int):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: androidx.collection.SparseArrayCompat.valueAt(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public valueAt(int):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.SparseArrayCompat->mGarbage:boolean
        // field-ref: androidx.collection.SparseArrayCompat->mValues:java.lang.Object[]
        // invoke: androidx.collection.SparseArrayCompat.gc():void
    }
}
