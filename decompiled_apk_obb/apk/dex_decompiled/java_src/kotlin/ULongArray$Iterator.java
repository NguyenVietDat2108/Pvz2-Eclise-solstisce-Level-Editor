package kotlin;
// SourceFile: ULongArray.kt from classes2.dex
final class ULongArray$Iterator extends kotlin.collections.ULongIterator {
    private final long[] array;
    private int index;

    public <init>(long[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.ULongArray$Iterator->array:long[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.ULongIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.ULongArray$Iterator->index:int
        // field-ref: kotlin.ULongArray$Iterator->array:long[]
    }
    public nextULong-s-VKNKU():long {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.ULongArray$Iterator->index:int
        // field-ref: kotlin.ULongArray$Iterator->array:long[]
        // field-ref: kotlin.ULongArray$Iterator->index:int
        // field-ref: kotlin.ULongArray$Iterator->index:int
        // invoke: kotlin.ULong.constructor-impl(long):long
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
