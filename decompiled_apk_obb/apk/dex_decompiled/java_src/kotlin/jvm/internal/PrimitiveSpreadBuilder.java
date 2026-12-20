package kotlin.jvm.internal;
// SourceFile: PrimitiveSpreadBuilders.kt from classes2.dex
public abstract class PrimitiveSpreadBuilder {
    private int position;
    private final int size;
    private final java.lang.Object[] spreads;

    public <init>(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->size:int
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->spreads:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
    }
    private static getSpreads$annotations():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public final addSpread(java.lang.Object):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // const-string: "spreadArgument"
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->spreads:java.lang.Object[]
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->position:int
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->position:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    protected final getPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->position:int
    }
    protected abstract getSize(java.lang.Object):int {
    }
    protected final setPosition(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->position:int
    }
    protected final size():int {
        // registers=6, insnsUnits=27, instructions=18, tries=0
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->size:int
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->spreads:java.lang.Object[]
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.getSize(java.lang.Object):int
    }
    protected final toArray(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=10, insnsUnits=61, instructions=34, tries=0
        // const-string: "values"
        // const-string: "result"
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->size:int
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->spreads:java.lang.Object[]
        // field-ref: kotlin.jvm.internal.PrimitiveSpreadBuilder->size:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: kotlin.jvm.internal.PrimitiveSpreadBuilder.getSize(java.lang.Object):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
