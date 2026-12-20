package kotlin.jvm.internal;
// SourceFile: MutablePropertyReference2.java from classes2.dex
public abstract class MutablePropertyReference2 extends kotlin.jvm.internal.MutablePropertyReference implements kotlin.reflect.KMutableProperty2 {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference.<init>():void
    }
    public <init>(java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.MutablePropertyReference2->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.MutablePropertyReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    protected computeReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.mutableProperty2(kotlin.jvm.internal.MutablePropertyReference2):kotlin.reflect.KMutableProperty2
    }
    public getDelegate(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty2
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty2.getDelegate(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getGetter():kotlin.reflect.KProperty$Getter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.getGetter():kotlin.reflect.KProperty2$Getter
    }
    public getGetter():kotlin.reflect.KProperty2$Getter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty2
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty2.getGetter():kotlin.reflect.KProperty2$Getter
    }
    public getSetter():kotlin.reflect.KMutableProperty$Setter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.getSetter():kotlin.reflect.KMutableProperty2$Setter
    }
    public getSetter():kotlin.reflect.KMutableProperty2$Setter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty2
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty2.getSetter():kotlin.reflect.KMutableProperty2$Setter
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference2.get(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
