package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public final class CharSpreadBuilder extends kotlin.jvm.internal.PrimitiveSpreadBuilder {
    private final char[] values;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: char[]
        // field-ref: kotlin.jvm.internal.CharSpreadBuilder->values:char[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.<init>(int):void
    }
    public final add(char):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.CharSpreadBuilder->values:char[]
        // invoke: kotlin.jvm.internal.CharSpreadBuilder.getPosition():int
        // invoke: kotlin.jvm.internal.CharSpreadBuilder.setPosition(int):void
    }
    public getSize(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: char[]
        // invoke: kotlin.jvm.internal.CharSpreadBuilder.getSize(char[]):int
    }
    protected getSize(char[]):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "$this$getSize"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final toArray():char[] {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: char[]
        // type-ref: char[]
        // field-ref: kotlin.jvm.internal.CharSpreadBuilder->values:char[]
        // invoke: kotlin.jvm.internal.CharSpreadBuilder.size():int
        // invoke: kotlin.jvm.internal.CharSpreadBuilder.toArray(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
