package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class DoubleSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final double[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: double[]
        // field-ref: kotlin.jvm.internal.DoubleSpreadBuilder->values:double[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(double):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.DoubleSpreadBuilder->values:double[]
        // invoke: kotlin.jvm.internal.DoubleSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.DoubleSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: double[]
        // invoke: kotlin.jvm.internal.DoubleSpreadBuilder.getSize(double[]):int
    }
    protected getSize(double[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():double[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: double[]
        // type-ref: double[]
        // field-ref: kotlin.jvm.internal.DoubleSpreadBuilder->values:double[]
        // invoke: kotlin.jvm.internal.DoubleSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.DoubleSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
