package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class BooleanSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final boolean[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: boolean[]
        // field-ref: kotlin.jvm.internal.BooleanSpreadBuilder->values:boolean[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(boolean):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.BooleanSpreadBuilder->values:boolean[]
        // invoke: kotlin.jvm.internal.BooleanSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.BooleanSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: boolean[]
        // invoke: kotlin.jvm.internal.BooleanSpreadBuilder.getSize(boolean[]):int
    }
    protected getSize(boolean[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():boolean[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: boolean[]
        // type-ref: boolean[]
        // field-ref: kotlin.jvm.internal.BooleanSpreadBuilder->values:boolean[]
        // invoke: kotlin.jvm.internal.BooleanSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.BooleanSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
