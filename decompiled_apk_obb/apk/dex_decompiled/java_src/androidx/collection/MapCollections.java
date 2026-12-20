package androidx.collection;
// SourceFile: MapCollections.java from classes.dex
abstract class MapCollections {
    androidx.collection.MapCollections$EntrySet mEntrySet;
    androidx.collection.MapCollections$KeySet mKeySet;
    androidx.collection.MapCollections$ValuesCollection mValues;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static containsAllHelper(java.util.Map, java.util.Collection):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public static equalsSetHelper(java.util.Set, java.lang.Object):boolean {
        // registers=6, insnsUnits=31, instructions=19, tries=1
        // type-ref: java.util.Set
        // type-ref: java.util.Set
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.size():int
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
    }
    public static removeAllHelper(java.util.Map, java.util.Collection):boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.size():int
    }
    public static retainAllHelper(java.util.Map, java.util.Collection):boolean {
        // registers=5, insnsUnits=42, instructions=23, tries=0
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: java.util.Map.size():int
    }
    protected abstract colClear():void {
    }
    protected abstract colGetEntry(int, int):java.lang.Object {
    }
    protected abstract colGetMap():java.util.Map {
    }
    protected abstract colGetSize():int {
    }
    protected abstract colIndexOfKey(java.lang.Object):int {
    }
    protected abstract colIndexOfValue(java.lang.Object):int {
    }
    protected abstract colPut(java.lang.Object, java.lang.Object):void {
    }
    protected abstract colRemoveAt(int):void {
    }
    protected abstract colSetValue(int, java.lang.Object):java.lang.Object {
    }
    public getEntrySet():java.util.Set {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.MapCollections$EntrySet
        // field-ref: androidx.collection.MapCollections->mEntrySet:androidx.collection.MapCollections$EntrySet
        // field-ref: androidx.collection.MapCollections->mEntrySet:androidx.collection.MapCollections$EntrySet
        // field-ref: androidx.collection.MapCollections->mEntrySet:androidx.collection.MapCollections$EntrySet
        // invoke: androidx.collection.MapCollections$EntrySet.<init>(androidx.collection.MapCollections):void
    }
    public getKeySet():java.util.Set {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.MapCollections$KeySet
        // field-ref: androidx.collection.MapCollections->mKeySet:androidx.collection.MapCollections$KeySet
        // field-ref: androidx.collection.MapCollections->mKeySet:androidx.collection.MapCollections$KeySet
        // field-ref: androidx.collection.MapCollections->mKeySet:androidx.collection.MapCollections$KeySet
        // invoke: androidx.collection.MapCollections$KeySet.<init>(androidx.collection.MapCollections):void
    }
    public getValues():java.util.Collection {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.collection.MapCollections$ValuesCollection
        // field-ref: androidx.collection.MapCollections->mValues:androidx.collection.MapCollections$ValuesCollection
        // field-ref: androidx.collection.MapCollections->mValues:androidx.collection.MapCollections$ValuesCollection
        // field-ref: androidx.collection.MapCollections->mValues:androidx.collection.MapCollections$ValuesCollection
        // invoke: androidx.collection.MapCollections$ValuesCollection.<init>(androidx.collection.MapCollections):void
    }
    public toArrayHelper(int):java.lang.Object[] {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
    }
    public toArrayHelper(java.lang.Object[], int):java.lang.Object[] {
        // registers=6, insnsUnits=42, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
    }
}
