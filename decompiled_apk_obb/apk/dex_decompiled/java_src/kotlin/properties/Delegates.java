package kotlin.properties;
// SourceFile: Delegates.kt from classes2.dex
public final class Delegates {
    public static final kotlin.properties.Delegates INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.properties.Delegates
        // field-ref: kotlin.properties.Delegates->INSTANCE:kotlin.properties.Delegates
        // invoke: kotlin.properties.Delegates.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final notNull():kotlin.properties.ReadWriteProperty {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.properties.NotNullVar
        // type-ref: kotlin.properties.ReadWriteProperty
        // invoke: kotlin.properties.NotNullVar.<init>():void
    }
    public final observable(java.lang.Object, kotlin.jvm.functions.Function3):kotlin.properties.ReadWriteProperty {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "onChange"
        // type-ref: kotlin.properties.Delegates$observable$1
        // type-ref: kotlin.properties.ReadWriteProperty
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.properties.Delegates$observable$1.<init>(kotlin.jvm.functions.Function3, java.lang.Object, java.lang.Object):void
    }
    public final vetoable(java.lang.Object, kotlin.jvm.functions.Function3):kotlin.properties.ReadWriteProperty {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "onChange"
        // type-ref: kotlin.properties.Delegates$vetoable$1
        // type-ref: kotlin.properties.ReadWriteProperty
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.properties.Delegates$vetoable$1.<init>(kotlin.jvm.functions.Function3, java.lang.Object, java.lang.Object):void
    }
}
