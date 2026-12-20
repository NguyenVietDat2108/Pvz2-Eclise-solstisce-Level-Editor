package androidx.collection;
// SourceFile: MapCollections.java from classes.dex
final class MapCollections$EntrySet implements java.util.Set {
    final androidx.collection.MapCollections this$0;

    <init>(androidx.collection.MapCollections):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: java.lang.Object.<init>():void
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.Map$Entry
        // invoke: androidx.collection.MapCollections$EntrySet.add(java.util.Map$Entry):boolean
    }
    public add(java.util.Map$Entry):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public addAll(java.util.Collection):boolean {
        // registers=6, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.collection.MapCollections.colPut(java.lang.Object, java.lang.Object):void
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colClear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.collection.MapCollections.colIndexOfKey(java.lang.Object):int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.collection.ContainerHelpers.equal(java.lang.Object, java.lang.Object):boolean
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.MapCollections$EntrySet.contains(java.lang.Object):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.MapCollections.equalsSetHelper(java.util.Set, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=7, insnsUnits=46, instructions=29, tries=0
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public iterator():java.util.Iterator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.collection.MapCollections$MapIterator
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections$MapIterator.<init>(androidx.collection.MapCollections):void
    }
    public remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.MapCollections$EntrySet->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public toArray():java.lang.Object[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
