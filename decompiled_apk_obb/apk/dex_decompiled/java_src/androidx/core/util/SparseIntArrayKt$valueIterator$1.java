package androidx.core.util;
// SourceFile: SparseIntArray.kt from classes.dex
public final class SparseIntArrayKt$valueIterator$1 extends kotlin.collections.IntIterator {
    final android.util.SparseIntArray $this_valueIterator;
    private int index;

    <init>(android.util.SparseIntArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseIntArray
        // invoke: kotlin.collections.IntIterator.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseIntArray
        // invoke: android.util.SparseIntArray.size():int
    }
    public nextInt():int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseIntArray
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->index:int
        // invoke: android.util.SparseIntArray.valueAt(int):int
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1->index:int
    }
}
