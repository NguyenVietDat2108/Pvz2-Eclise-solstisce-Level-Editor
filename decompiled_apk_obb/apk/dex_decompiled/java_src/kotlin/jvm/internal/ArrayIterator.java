package kotlin.jvm.internal;
// SourceFile: ArrayIterator.kt from classes2.dex
final class ArrayIterator implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    private final java.lang.Object[] array;
    private int index;

    public <init>(java.lang.Object[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.jvm.internal.ArrayIterator->array:java.lang.Object[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public final getArray():java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.ArrayIterator->array:java.lang.Object[]
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.ArrayIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIterator->array:java.lang.Object[]
    }
    public next():java.lang.Object {
        // registers=4, insnsUnits=30, instructions=16, tries=1
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.ArrayIterator->array:java.lang.Object[]
        // field-ref: kotlin.jvm.internal.ArrayIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIterator->index:int
        // field-ref: kotlin.jvm.internal.ArrayIterator->index:int
        // invoke: java.lang.ArrayIndexOutOfBoundsException.getMessage():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
