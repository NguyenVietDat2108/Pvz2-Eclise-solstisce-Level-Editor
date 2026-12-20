package kotlin.jvm.internal;
// SourceFile: MutablePropertyReference1.java from classes2.dex
public abstract class MutablePropertyReference1 extends kotlin.jvm.internal.MutablePropertyReference implements kotlin.reflect.KMutableProperty1 {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference.<init>():void
    }
    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference.<init>(java.lang.Object):void
    }
    public <init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    protected computeReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.mutableProperty1(kotlin.jvm.internal.MutablePropertyReference1):kotlin.reflect.KMutableProperty1
    }
    public getDelegate(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty1
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty1.getDelegate(java.lang.Object):java.lang.Object
    }
    public getGetter():kotlin.reflect.KProperty$Getter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.getGetter():kotlin.reflect.KProperty1$Getter
    }
    public getGetter():kotlin.reflect.KProperty1$Getter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty1
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty1.getGetter():kotlin.reflect.KProperty1$Getter
    }
    public getSetter():kotlin.reflect.KMutableProperty$Setter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.getSetter():kotlin.reflect.KMutableProperty1$Setter
    }
    public getSetter():kotlin.reflect.KMutableProperty1$Setter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty1
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty1.getSetter():kotlin.reflect.KMutableProperty1$Setter
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference1.get(java.lang.Object):java.lang.Object
    }
}
