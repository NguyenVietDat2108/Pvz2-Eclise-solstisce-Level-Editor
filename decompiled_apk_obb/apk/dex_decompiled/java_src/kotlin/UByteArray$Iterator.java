package kotlin;
// SourceFile: UByteArray.kt from classes2.dex
final class UByteArray$Iterator extends kotlin.collections.UByteIterator {
    private final byte[] array;
    private int index;

    public <init>(byte[]):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "array"
        // field-ref: kotlin.UByteArray$Iterator->array:byte[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.collections.UByteIterator.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.UByteArray$Iterator->index:int
        // field-ref: kotlin.UByteArray$Iterator->array:byte[]
    }
    public nextUByte-w2LRezQ():byte {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.UByteArray$Iterator->index:int
        // field-ref: kotlin.UByteArray$Iterator->array:byte[]
        // field-ref: kotlin.UByteArray$Iterator->index:int
        // field-ref: kotlin.UByteArray$Iterator->index:int
        // invoke: kotlin.UByte.constructor-impl(byte):byte
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
