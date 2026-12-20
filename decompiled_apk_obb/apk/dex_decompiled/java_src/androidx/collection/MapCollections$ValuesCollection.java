package androidx.collection;
// SourceFile: MapCollections.java from classes.dex
final class MapCollections$ValuesCollection implements java.util.Collection {
    final androidx.collection.MapCollections this$0;

    <init>(androidx.collection.MapCollections):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: java.lang.Object.<init>():void
    }
    public add(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public addAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colClear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colIndexOfValue(java.lang.Object):int
    }
    public containsAll(java.util.Collection):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.MapCollections$ValuesCollection.contains(java.lang.Object):boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public iterator():java.util.Iterator {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.collection.MapCollections$ArrayIterator
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections$ArrayIterator.<init>(androidx.collection.MapCollections, int):void
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colIndexOfValue(java.lang.Object):int
        // invoke: androidx.collection.MapCollections.colRemoveAt(int):void
    }
    public removeAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: androidx.collection.MapCollections.colRemoveAt(int):void
    }
    public retainAll(java.util.Collection):boolean {
        // registers=7, insnsUnits=36, instructions=21, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: androidx.collection.MapCollections.colRemoveAt(int):void
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public toArray():java.lang.Object[] {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.toArrayHelper(int):java.lang.Object[]
    }
    public toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.collection.MapCollections$ValuesCollection->this$0:androidx.collection.MapCollections
        // invoke: androidx.collection.MapCollections.toArrayHelper(java.lang.Object[], int):java.lang.Object[]
    }
}
