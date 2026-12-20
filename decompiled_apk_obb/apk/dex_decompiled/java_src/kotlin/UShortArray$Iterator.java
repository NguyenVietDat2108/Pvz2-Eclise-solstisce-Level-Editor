package kotlin;
// SourceFile: UShortArray.kt from classes2.dex
final class UShortArray$Iterator extends kotlin.collections.UShortIterator {
    private final short[] array;
    private int index;

    public <init>(short[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.UShortArray$Iterator->array:short[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.UShortIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.UShortArray$Iterator->index:int
        // field-ref: kotlin.UShortArray$Iterator->array:short[]
    }
    public nextUShort-Mh2AYeg():short {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.UShortArray$Iterator->index:int
        // field-ref: kotlin.UShortArray$Iterator->array:short[]
        // field-ref: kotlin.UShortArray$Iterator->index:int
        // field-ref: kotlin.UShortArray$Iterator->index:int
        // invoke: kotlin.UShort.constructor-impl(short):short
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
