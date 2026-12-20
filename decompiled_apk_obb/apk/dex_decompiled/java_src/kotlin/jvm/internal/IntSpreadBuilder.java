package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class IntSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final int[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: int[]
        // field-ref: kotlin.jvm.internal.IntSpreadBuilder->values:int[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(int):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.IntSpreadBuilder->values:int[]
        // invoke: kotlin.jvm.internal.IntSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.IntSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: int[]
        // invoke: kotlin.jvm.internal.IntSpreadBuilder.getSize(int[]):int
    }
    protected getSize(int[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():int[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: kotlin.jvm.internal.IntSpreadBuilder->values:int[]
        // invoke: kotlin.jvm.internal.IntSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.IntSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
