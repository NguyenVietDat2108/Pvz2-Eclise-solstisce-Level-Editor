package kotlin.properties;
// SourceFile: Delegates.kt from classes2.dex
final class NotNullVar implements kotlin.properties.ReadWriteProperty {
    private java.lang.Object value;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getValue(java.lang.Object, kotlin.reflect.KProperty):java.lang.Object {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: "property"
        // const-string: "Property "
        // const-string: " should be initialized before get."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.properties.NotNullVar->value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.reflect.KProperty.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setValue(java.lang.Object, kotlin.reflect.KProperty, java.lang.Object):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "property"
        // const-string: "value"
        // field-ref: kotlin.properties.NotNullVar->value:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
}
