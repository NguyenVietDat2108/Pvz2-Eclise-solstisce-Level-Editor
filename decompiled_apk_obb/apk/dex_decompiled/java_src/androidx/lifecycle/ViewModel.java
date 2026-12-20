package androidx.lifecycle;
// SourceFile: ViewModel.java from classes.dex
public abstract class ViewModel {
    private final java.util.Map mBagOfTags;
    private boolean mCleared;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mCleared:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private static closeWithRuntimeException(java.lang.Object):void {
        // registers=2, insnsUnits=18, instructions=10, tries=1
        // type-ref: java.io.Closeable
        // type-ref: java.io.Closeable
        // type-ref: java.lang.RuntimeException
        // invoke: java.io.Closeable.close():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
    final clear():void {
        // registers=4, insnsUnits=41, instructions=24, tries=1
        // field-ref: androidx.lifecycle.ViewModel->mCleared:boolean
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.lifecycle.ViewModel.closeWithRuntimeException(java.lang.Object):void
        // invoke: androidx.lifecycle.ViewModel.onCleared():void
    }
    getTag(java.lang.String):java.lang.Object {
        // registers=4, insnsUnits=18, instructions=13, tries=1
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    protected onCleared():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    setTagIfAbsent(java.lang.String, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=32, instructions=19, tries=2
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mBagOfTags:java.util.Map
        // field-ref: androidx.lifecycle.ViewModel->mCleared:boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.ViewModel.closeWithRuntimeException(java.lang.Object):void
    }
}
