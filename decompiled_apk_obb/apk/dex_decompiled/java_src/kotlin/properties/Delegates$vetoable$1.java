package kotlin.properties;
// SourceFile: Delegates.kt from classes2.dex
public final class Delegates$vetoable$1 extends kotlin.properties.ObservableProperty {
    final java.lang.Object $initialValue;
    final kotlin.jvm.functions.Function3 $onChange;

    public <init>(kotlin.jvm.functions.Function3, java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.properties.Delegates$vetoable$1->$onChange:kotlin.jvm.functions.Function3
        // field-ref: kotlin.properties.Delegates$vetoable$1->$initialValue:java.lang.Object
        // invoke: kotlin.properties.ObservableProperty.<init>(java.lang.Object):void
    }
    protected beforeChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "property"
        // type-ref: java.lang.Boolean
        // field-ref: kotlin.properties.Delegates$vetoable$1->$onChange:kotlin.jvm.functions.Function3
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
