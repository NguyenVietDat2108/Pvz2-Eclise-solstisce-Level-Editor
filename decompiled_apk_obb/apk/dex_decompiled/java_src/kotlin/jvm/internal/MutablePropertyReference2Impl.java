package kotlin.jvm.internal;
// SourceFile: MutablePropertyReference2Impl.java from classes2.dex
public class MutablePropertyReference2Impl extends kotlin.jvm.internal.MutablePropertyReference2 {
    public <init>(java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.<init>(java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(kotlin.reflect.KDeclarationContainer, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: kotlin.jvm.internal.ClassBasedDeclarationContainer
        // type-ref: kotlin.reflect.KClass
        // invoke: kotlin.jvm.internal.ClassBasedDeclarationContainer.getJClass():java.lang.Class
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.<init>(java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public get(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.MutablePropertyReference2Impl.getGetter():kotlin.reflect.KProperty2$Getter
        // invoke: kotlin.reflect.KProperty2$Getter.call(java.lang.Object[]):java.lang.Object
    }
    public set(java.lang.Object, java.lang.Object, java.lang.Object):void {
        // registers=7, insnsUnits=20, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.MutablePropertyReference2Impl.getSetter():kotlin.reflect.KMutableProperty2$Setter
        // invoke: kotlin.reflect.KMutableProperty2$Setter.call(java.lang.Object[]):java.lang.Object
    }
}
