package androidx.collection;
// SourceFile: MapCollections.java from classes.dex
final class MapCollections$MapIterator implements java.util.Iterator, java.util.Map$Entry {
    int mEnd;
    boolean mEntryValid;
    int mIndex;
    final androidx.collection.MapCollections this$0;

    <init>(androidx.collection.MapCollections):void {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->mEnd:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.MapCollections.colGetSize():int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=59, instructions=32, tries=0
        // const-string: "This container does not support retaining Map.Entry objects"
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: androidx.collection.ContainerHelpers.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: androidx.collection.ContainerHelpers.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getKey():java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "This container does not support retaining Map.Entry objects"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getValue():java.lang.Object {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "This container does not support retaining Map.Entry objects"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mEnd:int
    }
    public hashCode():int {
        // registers=6, insnsUnits=47, instructions=27, tries=0
        // const-string: "This container does not support retaining Map.Entry objects"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: androidx.collection.MapCollections.colGetEntry(int, int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.collection.MapCollections$MapIterator.next():java.util.Map$Entry
    }
    public next():java.util.Map$Entry {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // invoke: androidx.collection.MapCollections$MapIterator.hasNext():boolean
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public remove():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mEnd:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mEnd:int
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // invoke: androidx.collection.MapCollections.colRemoveAt(int):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "This container does not support retaining Map.Entry objects"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.collection.MapCollections$MapIterator->mEntryValid:boolean
        // field-ref: androidx.collection.MapCollections$MapIterator->this$0:androidx.collection.MapCollections
        // field-ref: androidx.collection.MapCollections$MapIterator->mIndex:int
        // invoke: androidx.collection.MapCollections.colSetValue(int, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: androidx.collection.MapCollections$MapIterator.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.collection.MapCollections$MapIterator.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
