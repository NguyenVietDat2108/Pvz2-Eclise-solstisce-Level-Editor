package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class LongSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final long[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: long[]
        // field-ref: kotlin.jvm.internal.LongSpreadBuilder->values:long[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(long):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.LongSpreadBuilder->values:long[]
        // invoke: kotlin.jvm.internal.LongSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.LongSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: long[]
        // invoke: kotlin.jvm.internal.LongSpreadBuilder.getSize(long[]):int
    }
    protected getSize(long[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():long[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: long[]
        // type-ref: long[]
        // field-ref: kotlin.jvm.internal.LongSpreadBuilder->values:long[]
        // invoke: kotlin.jvm.internal.LongSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.LongSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
