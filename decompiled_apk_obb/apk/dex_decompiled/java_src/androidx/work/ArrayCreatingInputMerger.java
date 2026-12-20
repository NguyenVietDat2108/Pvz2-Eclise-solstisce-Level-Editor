package androidx.work;
// SourceFile: ArrayCreatingInputMerger.java from classes.dex
public final class ArrayCreatingInputMerger extends androidx.work.InputMerger {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.InputMerger.<init>():void
    }
    private concatenateArrayAndNonArray(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // invoke: java.lang.reflect.Array.getLength(java.lang.Object):int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
    }
    private concatenateArrays(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=30, instructions=15, tries=0
        // invoke: java.lang.reflect.Array.getLength(java.lang.Object):int
        // invoke: java.lang.reflect.Array.getLength(java.lang.Object):int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    private concatenateNonArrays(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
    }
    private createArrayFor(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
    }
    public merge(java.util.List):androidx.work.Data {
        // registers=11, insnsUnits=167, instructions=85, tries=0
        // type-ref: androidx.work.Data$Builder
        // type-ref: java.util.HashMap
        // type-ref: androidx.work.Data
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.work.Data$Builder.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Data.getKeyValueMap():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.isArray():boolean
        // invoke: androidx.work.ArrayCreatingInputMerger.createArrayFor(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Class.isArray():boolean
        // invoke: androidx.work.ArrayCreatingInputMerger.concatenateArrays(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.ArrayCreatingInputMerger.concatenateNonArrays(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.work.ArrayCreatingInputMerger.concatenateArrayAndNonArray(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.isArray():boolean
        // invoke: java.lang.Class.getComponentType():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.work.ArrayCreatingInputMerger.concatenateArrayAndNonArray(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: androidx.work.Data$Builder.putAll(java.util.Map):androidx.work.Data$Builder
        // invoke: androidx.work.Data$Builder.build():androidx.work.Data
    }
}
