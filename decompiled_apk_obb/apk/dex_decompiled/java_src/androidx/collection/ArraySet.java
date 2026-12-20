package androidx.collection;
// SourceFile: ArraySet.java from classes.dex
public final class ArraySet implements java.util.Collection, java.util.Set {
    private static final int BASE_SIZE;
    private static final int CACHE_SIZE;
    private static final boolean DEBUG;
    private static final int[] INT;
    private static final java.lang.Object[] OBJECT;
    private static final java.lang.String TAG;
    private static java.lang.Object[] sBaseCache;
    private static int sBaseCacheSize;
    private static java.lang.Object[] sTwiceBaseCache;
    private static int sTwiceBaseCacheSize;
    java.lang.Object[] mArray;
    private androidx.collection.MapCollections mCollections;
    private int[] mHashes;
    int mSize;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // type-ref: int[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->INT:int[]
        // field-ref: androidx.collection.ArraySet->OBJECT:java.lang.Object[]
    }
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.ArraySet.<init>(int):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.collection.ArraySet->INT:int[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->OBJECT:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArraySet.allocArrays(int):void
    }
    public <init>(androidx.collection.ArraySet):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: androidx.collection.ArraySet.addAll(androidx.collection.ArraySet):void
    }
    public <init>(java.util.Collection):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: androidx.collection.ArraySet.addAll(java.util.Collection):boolean
    }
    private allocArrays(int):void {
        // registers=7, insnsUnits=99, instructions=61, tries=2
        // type-ref: androidx.collection.ArraySet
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
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->sBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
    }
    private static freeArrays(int[], java.lang.Object[], int):void {
        // registers=11, insnsUnits=80, instructions=53, tries=2
        // type-ref: androidx.collection.ArraySet
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sTwiceBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sBaseCache:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->sBaseCacheSize:int
        // field-ref: androidx.collection.ArraySet->sBaseCacheSize:int
    }
    private getCollection():androidx.collection.MapCollections {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.ArraySet$1
        // field-ref: androidx.collection.ArraySet->mCollections:androidx.collection.MapCollections
        // field-ref: androidx.collection.ArraySet->mCollections:androidx.collection.MapCollections
        // field-ref: androidx.collection.ArraySet->mCollections:androidx.collection.MapCollections
        // invoke: androidx.collection.ArraySet$1.<init>(androidx.collection.ArraySet):void
    }
    private indexOf(java.lang.Object, int):int {
        // registers=8, insnsUnits=77, instructions=43, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private indexOfNull():int {
        // registers=6, insnsUnits=66, instructions=38, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // invoke: androidx.collection.ContainerHelpers.binarySearch(int[], int, int):int
    }
    public add(java.lang.Object):boolean {
        // registers=10, insnsUnits=105, instructions=59, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.indexOfNull():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object, int):int
        // invoke: androidx.collection.ArraySet.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.ArraySet.freeArrays(int[], java.lang.Object[], int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public addAll(androidx.collection.ArraySet):void {
        // registers=6, insnsUnits=45, instructions=23, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.ensureCapacity(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.ArraySet.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArraySet.add(java.lang.Object):boolean
    }
    public addAll(java.util.Collection):boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: java.util.Collection.size():int
        // invoke: androidx.collection.ArraySet.ensureCapacity(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArraySet.add(java.lang.Object):boolean
    }
    public clear():void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->INT:int[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->OBJECT:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.freeArrays(int[], java.lang.Object[], int):void
    }
    public contains(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object):int
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArraySet.contains(java.lang.Object):boolean
    }
    public ensureCapacity(int):void {
        // registers=6, insnsUnits=33, instructions=16, tries=0
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: androidx.collection.ArraySet.freeArrays(int[], java.lang.Object[], int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=43, instructions=26, tries=1
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.size():int
        // invoke: java.util.Set.size():int
        // invoke: androidx.collection.ArraySet.valueAt(int):java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=6, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mSize:int
    }
    public indexOf(java.lang.Object):int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // invoke: androidx.collection.ArraySet.indexOfNull():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object, int):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: androidx.collection.ArraySet.getCollection():androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.getKeySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object):int
        // invoke: androidx.collection.ArraySet.removeAt(int):java.lang.Object
    }
    public removeAll(androidx.collection.ArraySet):boolean {
        // registers=7, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArraySet.remove(java.lang.Object):boolean
    }
    public removeAll(java.util.Collection):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArraySet.remove(java.lang.Object):boolean
    }
    public removeAt(int):java.lang.Object {
        // registers=10, insnsUnits=112, instructions=59, tries=0
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->INT:int[]
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->OBJECT:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mHashes:int[]
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.freeArrays(int[], java.lang.Object[], int):void
        // invoke: androidx.collection.ArraySet.allocArrays(int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public retainAll(java.util.Collection):boolean {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: androidx.collection.ArraySet.removeAt(int):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.collection.ArraySet->mSize:int
    }
    public toArray():java.lang.Object[] {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=63, instructions=31, tries=0
        // const-string: "{}"
        // const-string: ", "
        // const-string: "(this Set)"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.collection.ArraySet->mSize:int
        // field-ref: androidx.collection.ArraySet->mSize:int
        // invoke: androidx.collection.ArraySet.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.collection.ArraySet.valueAt(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public valueAt(int):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
    }
}
