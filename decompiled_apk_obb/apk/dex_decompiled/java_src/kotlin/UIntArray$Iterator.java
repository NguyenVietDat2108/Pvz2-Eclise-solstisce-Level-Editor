package kotlin;
// SourceFile: UIntArray.kt from classes2.dex
final class UIntArray$Iterator extends kotlin.collections.UIntIterator {
    private final int[] array;
    private int index;

    public <init>(int[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.UIntArray$Iterator->array:int[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.UIntIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.UIntArray$Iterator->index:int
        // field-ref: kotlin.UIntArray$Iterator->array:int[]
    }
    public nextUInt-pVg5ArA():int {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.UIntArray$Iterator->index:int
        // field-ref: kotlin.UIntArray$Iterator->array:int[]
        // field-ref: kotlin.UIntArray$Iterator->index:int
        // field-ref: kotlin.UIntArray$Iterator->index:int
        // invoke: kotlin.UInt.constructor-impl(int):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
