package kotlin.jvm.internal;
// SourceFile: PropertyReference1Impl.java from classes2.dex
public class PropertyReference1Impl extends kotlin.jvm.internal.PropertyReference1 {
    public <init>(java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.PropertyReference1Impl->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.PropertyReference1.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference1.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(kotlin.reflect.KDeclarationContainer, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=20, instructions=12, tries=0
        // type-ref: kotlin.jvm.internal.ClassBasedDeclarationContainer
        // type-ref: kotlin.reflect.KClass
        // field-ref: kotlin.jvm.internal.PropertyReference1Impl->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.ClassBasedDeclarationContainer.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.PropertyReference1.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=15, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.PropertyReference1Impl.getGetter():kotlin.reflect.KProperty1$Getter
        // invoke: kotlin.reflect.KProperty1$Getter.call(java.lang.Object[]):java.lang.Object
    }
}
