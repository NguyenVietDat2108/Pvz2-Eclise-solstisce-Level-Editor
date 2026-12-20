package androidx.core.util;
// SourceFile: LongSparseArray.kt from classes.dex
public final class LongSparseArrayKt$keyIterator$1 extends kotlin.collections.LongIterator {
    final android.util.LongSparseArray $this_keyIterator;
    private int index;

    <init>(android.util.LongSparseArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->$this_keyIterator:android.util.LongSparseArray
        // invoke: kotlin.collections.LongIterator.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->index:int
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->$this_keyIterator:android.util.LongSparseArray
        // invoke: android.util.LongSparseArray.size():int
    }
    public nextLong():long {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->$this_keyIterator:android.util.LongSparseArray
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->index:int
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->index:int
        // invoke: android.util.LongSparseArray.keyAt(int):long
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1->index:int
    }
}
