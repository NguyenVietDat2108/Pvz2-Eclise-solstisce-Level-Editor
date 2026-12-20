package kotlin.jvm.internal;
// SourceFile: MutablePropertyReference0.java from classes2.dex
public abstract class MutablePropertyReference0 extends kotlin.jvm.internal.MutablePropertyReference implements kotlin.reflect.KMutableProperty0 {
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
        // invoke: kotlin.jvm.internal.Reflection.mutableProperty0(kotlin.jvm.internal.MutablePropertyReference0):kotlin.reflect.KMutableProperty0
    }
    public getDelegate():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty0.getDelegate():java.lang.Object
    }
    public getGetter():kotlin.reflect.KProperty$Getter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.getGetter():kotlin.reflect.KProperty0$Getter
    }
    public getGetter():kotlin.reflect.KProperty0$Getter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty0.getGetter():kotlin.reflect.KProperty0$Getter
    }
    public getSetter():kotlin.reflect.KMutableProperty$Setter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.getSetter():kotlin.reflect.KMutableProperty0$Setter
    }
    public getSetter():kotlin.reflect.KMutableProperty0$Setter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KMutableProperty0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KMutableProperty0.getSetter():kotlin.reflect.KMutableProperty0$Setter
    }
    public invoke():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.MutablePropertyReference0.get():java.lang.Object
    }
}
