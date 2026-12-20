package kotlin.properties;
// SourceFile: Delegates.kt from classes2.dex
public final class Delegates$observable$1 extends kotlin.properties.ObservableProperty {
    final java.lang.Object $initialValue;
    final kotlin.jvm.functions.Function3 $onChange;

    public <init>(kotlin.jvm.functions.Function3, java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.properties.Delegates$observable$1->$onChange:kotlin.jvm.functions.Function3
        // field-ref: kotlin.properties.Delegates$observable$1->$initialValue:java.lang.Object
        // invoke: kotlin.properties.ObservableProperty.<init>(java.lang.Object):void
    }
    protected afterChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: "property"
        // field-ref: kotlin.properties.Delegates$observable$1->$onChange:kotlin.jvm.functions.Function3
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
}
