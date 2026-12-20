package androidx.collection;
// SourceFile: LongSparseArray.java from classes.dex
public class LongSparseArray implements java.lang.Cloneable {
    private static final java.lang.Object DELETED;
    private boolean mGarbage;
    private long[] mKeys;
    private int mSize;
    private java.lang.Object[] mValues;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: androidx.collection.LongSparseArray.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=30, instructions=16, tries=0
        // type-ref: long[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_LONGS:long[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ContainerHelpers.idealLongArraySize(int):int
    }
    private gc():void {
        // registers=10, insnsUnits=38, instructions=22, tries=0
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mSize:int
    }
    public append(long, java.lang.Object):void {
        // registers=10, insnsUnits=77, instructions=40, tries=0
        // type-ref: long[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // invoke: androidx.collection.LongSparseArray.put(long, java.lang.Object):void
        // invoke: androidx.collection.LongSparseArray.gc():void
        // invoke: androidx.collection.ContainerHelpers.idealLongArraySize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public clear():void {
        // registers=6, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
    }
    public clone():androidx.collection.LongSparseArray {
        // registers=3, insnsUnits=34, instructions=18, tries=1
        // type-ref: androidx.collection.LongSparseArray
        // type-ref: long[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.AssertionError
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: java.lang.Object.clone():java.lang.Object
        // invoke: long[].clone():java.lang.Object
        // invoke: java.lang.Object[].clone():java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.LongSparseArray.clone():androidx.collection.LongSparseArray
    }
    public containsKey(long):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.LongSparseArray.indexOfKey(long):int
    }
    public containsValue(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.LongSparseArray.indexOfValue(java.lang.Object):int
    }
    public delete(long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.LongSparseArray.remove(long):void
    }
    public get(long):java.lang.Object {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.collection.LongSparseArray.get(long, java.lang.Object):java.lang.Object
    }
    public get(long, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // invoke: androidx.collection.ContainerHelpers.binarySearch(long[], int, long):int
    }
    public indexOfKey(long):int {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // invoke: androidx.collection.LongSparseArray.gc():void
        // invoke: androidx.collection.ContainerHelpers.binarySearch(long[], int, long):int
    }
    public indexOfValue(java.lang.Object):int {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: androidx.collection.LongSparseArray.gc():void
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.LongSparseArray.size():int
    }
    public keyAt(int):long {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // invoke: androidx.collection.LongSparseArray.gc():void
    }
    public put(long, java.lang.Object):void {
        // registers=10, insnsUnits=129, instructions=67, tries=0
        // type-ref: long[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // invoke: androidx.collection.ContainerHelpers.binarySearch(long[], int, long):int
        // invoke: androidx.collection.LongSparseArray.gc():void
        // invoke: androidx.collection.ContainerHelpers.binarySearch(long[], int, long):int
        // invoke: androidx.collection.ContainerHelpers.idealLongArraySize(int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public putAll(androidx.collection.LongSparseArray):void {
        // registers=7, insnsUnits=22, instructions=12, tries=0
        // invoke: androidx.collection.LongSparseArray.size():int
        // invoke: androidx.collection.LongSparseArray.keyAt(int):long
        // invoke: androidx.collection.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: androidx.collection.LongSparseArray.put(long, java.lang.Object):void
    }
    public putIfAbsent(long, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.collection.LongSparseArray.get(long):java.lang.Object
        // invoke: androidx.collection.LongSparseArray.put(long, java.lang.Object):void
    }
    public remove(long):void {
        // registers=5, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.collection.LongSparseArray->mKeys:long[]
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // invoke: androidx.collection.ContainerHelpers.binarySearch(long[], int, long):int
    }
    public remove(long, java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // invoke: androidx.collection.LongSparseArray.indexOfKey(long):int
        // invoke: androidx.collection.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.collection.LongSparseArray.removeAt(int):void
    }
    public removeAt(int):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->DELETED:java.lang.Object
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
    }
    public replace(long, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: androidx.collection.LongSparseArray.indexOfKey(long):int
    }
    public replace(long, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: androidx.collection.LongSparseArray.indexOfKey(long):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public setValueAt(int, java.lang.Object):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: androidx.collection.LongSparseArray.gc():void
    }
    public size():int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // invoke: androidx.collection.LongSparseArray.gc():void
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=75, instructions=36, tries=0
        // const-string: "{}"
        // const-string: ", "
        // const-string: "(this Map)"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // field-ref: androidx.collection.LongSparseArray->mSize:int
        // invoke: androidx.collection.LongSparseArray.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.collection.LongSparseArray.keyAt(int):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: androidx.collection.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public valueAt(int):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.collection.LongSparseArray->mGarbage:boolean
        // field-ref: androidx.collection.LongSparseArray->mValues:java.lang.Object[]
        // invoke: androidx.collection.LongSparseArray.gc():void
    }
}
