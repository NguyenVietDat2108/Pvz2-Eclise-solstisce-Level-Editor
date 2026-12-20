package kotlin.jvm.internal;
// SourceFile: ArrayIterators.kt from classes2.dex
final class ArrayBooleanIterator extends kotlin.collections.BooleanIterator {
    private final boolean[] array;
    private int index;

    public <init>(boolean[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->array:boolean[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.BooleanIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->array:boolean[]
    }
    public nextBoolean():boolean {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->array:boolean[]
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayBooleanIterator->index:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.getMessage():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
