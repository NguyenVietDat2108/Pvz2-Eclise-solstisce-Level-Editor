package androidx.core.util;
// SourceFile: SparseBooleanArray.kt from classes.dex
public final class SparseBooleanArrayKt$valueIterator$1 extends kotlin.collections.BooleanIterator {
    final android.util.SparseBooleanArray $this_valueIterator;
    private int index;

    <init>(android.util.SparseBooleanArray):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseBooleanArray
        // invoke: kotlin.collections.BooleanIterator.<init>():void
    }
    public final getIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->index:int
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseBooleanArray
        // invoke: android.util.SparseBooleanArray.size():int
    }
    public nextBoolean():boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->$this_valueIterator:android.util.SparseBooleanArray
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->index:int
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->index:int
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
    }
    public final setIndex(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1->index:int
    }
}
