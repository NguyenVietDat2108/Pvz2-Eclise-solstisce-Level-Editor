package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class ByteSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final byte[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: kotlin.jvm.internal.ByteSpreadBuilder->values:byte[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(byte):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.ByteSpreadBuilder->values:byte[]
        // invoke: kotlin.jvm.internal.ByteSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.ByteSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: byte[]
        // invoke: kotlin.jvm.internal.ByteSpreadBuilder.getSize(byte[]):int
    }
    protected getSize(byte[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():byte[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: kotlin.jvm.internal.ByteSpreadBuilder->values:byte[]
        // invoke: kotlin.jvm.internal.ByteSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.ByteSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
