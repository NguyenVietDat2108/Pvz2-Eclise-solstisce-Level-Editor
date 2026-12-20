package androidx.collection;
// SourceFile: ArraySet.java from classes.dex
class ArraySet$1 extends androidx.collection.MapCollections {
    final androidx.collection.ArraySet this$0;

    <init>(androidx.collection.ArraySet):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.MapCollections.<init>():void
    }
    protected colClear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.clear():void
    }
    protected colGetEntry(int, int):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // field-ref: androidx.collection.ArraySet->mArray:java.lang.Object[]
    }
    protected colGetMap():java.util.Map {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "not a map"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    protected colGetSize():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // field-ref: androidx.collection.ArraySet->mSize:int
    }
    protected colIndexOfKey(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object):int
    }
    protected colIndexOfValue(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.indexOf(java.lang.Object):int
    }
    protected colPut(java.lang.Object, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.add(java.lang.Object):boolean
    }
    protected colRemoveAt(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArraySet$1->this$0:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.removeAt(int):java.lang.Object
    }
    protected colSetValue(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "not a map"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
