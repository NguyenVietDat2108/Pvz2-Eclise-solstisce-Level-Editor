package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class FloatSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final float[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: float[]
        // field-ref: kotlin.jvm.internal.FloatSpreadBuilder->values:float[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(float):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.FloatSpreadBuilder->values:float[]
        // invoke: kotlin.jvm.internal.FloatSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.FloatSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: float[]
        // invoke: kotlin.jvm.internal.FloatSpreadBuilder.getSize(float[]):int
    }
    protected getSize(float[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():float[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: float[]
        // type-ref: float[]
        // field-ref: kotlin.jvm.internal.FloatSpreadBuilder->values:float[]
        // invoke: kotlin.jvm.internal.FloatSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.FloatSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
