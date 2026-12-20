package androidx.core.util;
// SourceFile: SparseArray.kt from classes.dex
public final class SparseArrayKt$valueIterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    final android.util.SparseArray $this_valueIterator;
    private int index;

    <init>(android.util.SparseArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseArray
        // invoke: java.lang.Object.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseArray
        // invoke: android.util.SparseArray.size():int
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseArray
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->index:int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseArrayKt$valueIterator$1->index:int
    }
}
