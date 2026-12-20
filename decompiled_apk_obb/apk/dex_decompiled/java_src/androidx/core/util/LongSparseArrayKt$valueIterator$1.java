package androidx.core.util;
// SourceFile: LongSparseArray.kt from classes.dex
public final class LongSparseArrayKt$valueIterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    final android.util.LongSparseArray $this_valueIterator;
    private int index;

    <init>(android.util.LongSparseArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->$this_valueIterator:android.util.LongSparseArray
        // invoke: java.lang.Object.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->$this_valueIterator:android.util.LongSparseArray
        // invoke: android.util.LongSparseArray.size():int
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->$this_valueIterator:android.util.LongSparseArray
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->index:int
        // invoke: android.util.LongSparseArray.valueAt(int):java.lang.Object
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1->index:int
    }
}
