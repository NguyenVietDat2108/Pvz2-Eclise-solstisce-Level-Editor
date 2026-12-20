package kotlin.jvm.internal;
// SourceFile: ArrayIterators.kt from classes2.dex
final class ArrayIntIterator extends kotlin.collections.IntIterator {
    private final int[] array;
    private int index;

    public <init>(int[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->array:int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.IntIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->array:int[]
    }
    public nextInt():int {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->array:int[]
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIntIterator->index:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.getMessage():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
