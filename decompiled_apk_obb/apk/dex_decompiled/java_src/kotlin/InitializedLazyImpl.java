package kotlin;
// SourceFile: Lazy.kt from classes2.dex
public final class InitializedLazyImpl implements kotlin.Lazy, java.io.Serializable {
    private final java.lang.Object value;

    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.InitializedLazyImpl->value:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.InitializedLazyImpl->value:java.lang.Object
    }
    public isInitialized():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.InitializedLazyImpl.getValue():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
    }
}
