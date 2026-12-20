package kotlin.jvm.internal;
// SourceFile: ArrayIterators.kt from classes2.dex
final class ArrayLongIterator extends kotlin.collections.LongIterator {
    private final long[] array;
    private int index;

    public <init>(long[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->array:long[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.LongIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->array:long[]
    }
    public nextLong():long {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->array:long[]
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayLongIterator->index:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.getMessage():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
