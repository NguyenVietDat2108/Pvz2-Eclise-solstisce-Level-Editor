package androidx.core.util;
// SourceFile: SparseLongArray.kt from classes.dex
public final class SparseLongArrayKt$keyIterator$1 extends kotlin.collections.IntIterator {
    final android.util.SparseLongArray $this_keyIterator;
    private int index;

    <init>(android.util.SparseLongArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->$this_keyIterator:android.util.SparseLongArray
        // invoke: kotlin.collections.IntIterator.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->index:int
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->$this_keyIterator:android.util.SparseLongArray
        // invoke: android.util.SparseLongArray.size():int
    }
    public nextInt():int {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->$this_keyIterator:android.util.SparseLongArray
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->index:int
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->index:int
        // invoke: android.util.SparseLongArray.keyAt(int):int
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1->index:int
    }
}
