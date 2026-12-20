package kotlin.jvm.internal;
// SourceFile: PropertyReference0.java from classes2.dex
public abstract class PropertyReference0 extends kotlin.jvm.internal.PropertyReference implements kotlin.reflect.KProperty0 {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.<init>():void
    }
    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.<init>(java.lang.Object):void
    }
    public <init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    protected computeReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.property0(kotlin.jvm.internal.PropertyReference0):kotlin.reflect.KProperty0
    }
    public getDelegate():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KProperty0
        // invoke: kotlin.jvm.internal.PropertyReference0.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty0.getDelegate():java.lang.Object
    }
    public getGetter():kotlin.reflect.KProperty$Getter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference0.getGetter():kotlin.reflect.KProperty0$Getter
    }
    public getGetter():kotlin.reflect.KProperty0$Getter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KProperty0
        // invoke: kotlin.jvm.internal.PropertyReference0.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty0.getGetter():kotlin.reflect.KProperty0$Getter
    }
    public invoke():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference0.get():java.lang.Object
    }
}
