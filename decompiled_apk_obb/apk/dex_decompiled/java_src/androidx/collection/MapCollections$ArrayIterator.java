package androidx.collection;
// SourceFile: MapCollections.java from classes.dex
final class MapCollections$ArrayIterator implements java.util.Iterator {
    boolean mCanRemove;
    int mIndex;
    final int mOffset;
    int mSize;
    final androidx.collection.MapCollections this$0;

    <init>(androidx.collection.MapCollections, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.collection.MapCollections$ArrayIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mCanRemove:boolean
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mOffset:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mSize:int
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: androidx.collection.MapCollections$ArrayIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mOffset:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mCanRemove:boolean
        // invoke: androidx.collection.MapCollections$ArrayIterator.hasNext():boolean
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mCanRemove:boolean
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mSize:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mSize:int
        // field-ref: androidx.collection.MapCollections$ArrayIterator->mCanRemove:boolean
        // field-ref: androidx.collection.MapCollections$ArrayIterator->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colRemoveAt(int):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
