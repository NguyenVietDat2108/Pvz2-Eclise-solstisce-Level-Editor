package kotlin.properties;
// SourceFile: ObservableProperty.kt from classes2.dex
public abstract class ObservableProperty implements kotlin.properties.ReadWriteProperty {
    private java.lang.Object value;

    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.properties.ObservableProperty->value:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    protected afterChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "property"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    protected beforeChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "property"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public getValue(java.lang.Object, kotlin.reflect.KProperty):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "property"
        // field-ref: kotlin.properties.ObservableProperty->value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public setValue(java.lang.Object, kotlin.reflect.KProperty, java.lang.Object):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "property"
        // field-ref: kotlin.properties.ObservableProperty->value:java.lang.Object
        // field-ref: kotlin.properties.ObservableProperty->value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.properties.ObservableProperty.beforeChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.properties.ObservableProperty.afterChange(kotlin.reflect.KProperty, java.lang.Object, java.lang.Object):void
    }
}
