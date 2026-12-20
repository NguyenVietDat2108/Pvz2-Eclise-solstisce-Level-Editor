package androidx.core.util;
// SourceFile: SparseLongArray.kt from classes.dex
public final class SparseLongArrayKt$valueIterator$1 extends kotlin.collections.LongIterator {
    final android.util.SparseLongArray $this_valueIterator;
    private int index;

    <init>(android.util.SparseLongArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseLongArray
        // invoke: kotlin.collections.LongIterator.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseLongArray
        // invoke: android.util.SparseLongArray.size():int
    }
    public nextLong():long {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseLongArray
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->index:int
        // invoke: android.util.SparseLongArray.valueAt(int):long
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1->index:int
    }
}
