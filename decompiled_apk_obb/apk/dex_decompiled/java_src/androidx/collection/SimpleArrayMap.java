package androidx.collection;
// SourceFile: SimpleArrayMap.java from classes.dex
public class SimpleArrayMap {
    private static final int BASE_SIZE;
    private static final int CACHE_SIZE;
    private static final boolean CONCURRENT_MODIFICATION_EXCEPTIONS;
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    static java.lang.Object[] mBaseCache;
    static int mBaseCacheSize;
    static java.lang.Object[] mTwiceBaseCache;
    static int mTwiceBaseCacheSize;
    java.lang.Object[] mArray;
    int[] mHashes;
    int mSize;

    public <init>():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.allocArrays(int):void
    }
    public <init>(androidx.collection.SimpleArrayMap):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.putAll(androidx.collection.SimpleArrayMap):void
    }
    private allocArrays(int):void {
        // registers=7, insnsUnits=100, instructions=62, tries=2
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
    }
    private static binarySearchHashes(int[], int, int):int {
        // registers=3, insnsUnits=11, instructions=6, tries=1
        // type-ref: java.util.ConcurrentModificationException
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    private static freeArrays(int[], java.lang.Object[], int):void {
        // registers=11, insnsUnits=84, instructions=55, tries=2
        // type-ref: androidx.collection.SimpleArrayMap
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mTwiceBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCacheSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mBaseCacheSize:int
    }
    public clear():void {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.freeArrays(int[], java.lang.Object[], int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
    }
    public containsValue(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfValue(java.lang.Object):int
    }
    public ensureCapacity(int):void {
        // registers=7, insnsUnits=43, instructions=21, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.SimpleArrayMap.freeArrays(int[], java.lang.Object[], int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=119, instructions=68, tries=2
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: java.util.Map.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.collection.SimpleArrayMap.getOrDefault(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getOrDefault(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
    }
    public hashCode():int {
        // registers=10, insnsUnits=32, instructions=21, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: java.lang.Object.hashCode():int
    }
    indexOf(java.lang.Object, int):int {
        // registers=9, insnsUnits=83, instructions=46, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // invoke: androidx.collection.SimpleArrayMap.binarySearchHashes(int[], int, int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public indexOfKey(java.lang.Object):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfNull():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: androidx.collection.SimpleArrayMap.indexOf(java.lang.Object, int):int
    }
    indexOfNull():int {
        // registers=7, insnsUnits=72, instructions=41, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // invoke: androidx.collection.SimpleArrayMap.binarySearchHashes(int[], int, int):int
    }
    indexOfValue(java.lang.Object):int {
        // registers=7, insnsUnits=40, instructions=25, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
    }
    public keyAt(int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
    }
    public put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=12, insnsUnits=147, instructions=80, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.indexOfNull():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: androidx.collection.SimpleArrayMap.indexOf(java.lang.Object, int):int
        // invoke: androidx.collection.SimpleArrayMap.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.SimpleArrayMap.freeArrays(int[], java.lang.Object[], int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    public putAll(androidx.collection.SimpleArrayMap):void {
        // registers=6, insnsUnits=51, instructions=26, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.ensureCapacity(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
        // invoke: androidx.collection.SimpleArrayMap.removeAt(int):java.lang.Object
    }
    public remove(java.lang.Object, java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.removeAt(int):java.lang.Object
    }
    public removeAt(int):java.lang.Object {
        // registers=12, insnsUnits=134, instructions=69, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // type-ref: java.util.ConcurrentModificationException
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_INTS:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.ContainerHelpers->EMPTY_OBJECTS:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mHashes:int[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.freeArrays(int[], java.lang.Object[], int):void
        // invoke: androidx.collection.SimpleArrayMap.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.util.ConcurrentModificationException.<init>():void
    }
    public replace(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
        // invoke: androidx.collection.SimpleArrayMap.setValueAt(int, java.lang.Object):java.lang.Object
    }
    public replace(java.lang.Object, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // invoke: androidx.collection.SimpleArrayMap.indexOfKey(java.lang.Object):int
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.collection.SimpleArrayMap.setValueAt(int, java.lang.Object):java.lang.Object
    }
    public setValueAt(int, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=81, instructions=39, tries=0
        // const-string: "{}"
        // const-string: ", "
        // const-string: "(this Map)"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // field-ref: androidx.collection.SimpleArrayMap->mSize:int
        // invoke: androidx.collection.SimpleArrayMap.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: androidx.collection.SimpleArrayMap.valueAt(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public valueAt(int):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.collection.SimpleArrayMap->mArray:java.lang.Object[]
    }
}
