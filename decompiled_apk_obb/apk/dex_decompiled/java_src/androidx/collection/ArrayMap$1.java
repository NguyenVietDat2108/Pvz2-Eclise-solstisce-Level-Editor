package androidx.collection;
// SourceFile: ArrayMap.java from classes.dex
class ArrayMap$1 extends androidx.collection.MapCollections {
    final androidx.collection.ArrayMap this$0;

    <init>(androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.MapCollections.<init>():void
    }
    protected colClear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.clear():void
    }
    protected colGetEntry(int, int):java.lang.Object {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // field-ref: androidx.collection.ArrayMap->mArray:java.lang.Object[]
    }
    protected colGetMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
    }
    protected colGetSize():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // field-ref: androidx.collection.ArrayMap->mSize:int
    }
    protected colIndexOfKey(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.indexOfKey(java.lang.Object):int
    }
    protected colIndexOfValue(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.indexOfValue(java.lang.Object):int
    }
    protected colPut(java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected colRemoveAt(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.removeAt(int):java.lang.Object
    }
    protected colSetValue(int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.collection.ArrayMap$1->this$0:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.setValueAt(int, java.lang.Object):java.lang.Object
    }
}
