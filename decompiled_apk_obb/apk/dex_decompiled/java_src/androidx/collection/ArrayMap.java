package androidx.collection;
// SourceFile: ArrayMap.java from classes.dex
public class ArrayMap extends androidx.collection.SimpleArrayMap implements java.util.Map {
    androidx.collection.MapCollections mCollections;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.SimpleArrayMap.<init>(int):void
    }
    public <init>(androidx.collection.SimpleArrayMap):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.collection.SimpleArrayMap.<init>(androidx.collection.SimpleArrayMap):void
    }
    private getCollection():androidx.collection.MapCollections {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.ArrayMap$1
        // field-ref: androidx.collection.ArrayMap->mCollections:androidx.collection.MapCollections
        // field-ref: androidx.collection.ArrayMap->mCollections:androidx.collection.MapCollections
        // field-ref: androidx.collection.ArrayMap->mCollections:androidx.collection.MapCollections
        // invoke: androidx.collection.ArrayMap$1.<init>(androidx.collection.ArrayMap):void
    }
    public containsAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.MapCollections.containsAllHelper(java.util.Map, java.util.Collection):boolean
    }
    public entrySet():java.util.Set {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.collection.ArrayMap.getCollection():androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.getEntrySet():java.util.Set
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.collection.ArrayMap.getCollection():androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.getKeySet():java.util.Set
    }
    public putAll(java.util.Map):void {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: androidx.collection.ArrayMap->mSize:int
        // invoke: java.util.Map.size():int
        // invoke: androidx.collection.ArrayMap.ensureCapacity(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.MapCollections.removeAllHelper(java.util.Map, java.util.Collection):boolean
    }
    public retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.MapCollections.retainAllHelper(java.util.Map, java.util.Collection):boolean
    }
    public values():java.util.Collection {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.collection.ArrayMap.getCollection():androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.getValues():java.util.Collection
    }
}
