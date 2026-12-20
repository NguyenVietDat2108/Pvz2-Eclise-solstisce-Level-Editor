package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class ShortSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final short[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: short[]
        // field-ref: kotlin.jvm.internal.ShortSpreadBuilder->values:short[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(short):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.ShortSpreadBuilder->values:short[]
        // invoke: kotlin.jvm.internal.ShortSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.ShortSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: short[]
        // invoke: kotlin.jvm.internal.ShortSpreadBuilder.getSize(short[]):int
    }
    protected getSize(short[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():short[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: short[]
        // type-ref: short[]
        // field-ref: kotlin.jvm.internal.ShortSpreadBuilder->values:short[]
        // invoke: kotlin.jvm.internal.ShortSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.ShortSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
