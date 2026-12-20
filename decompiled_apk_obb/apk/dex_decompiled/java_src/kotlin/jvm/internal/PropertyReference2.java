package kotlin.jvm.internal;
// SourceFile: PropertyReference2.java from classes2.dex
public abstract class PropertyReference2 extends kotlin.jvm.internal.PropertyReference implements kotlin.reflect.KProperty2 {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.<init>():void
    }
    public <init>(java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // field-ref: kotlin.jvm.internal.PropertyReference2->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.PropertyReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    protected computeReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.property2(kotlin.jvm.internal.PropertyReference2):kotlin.reflect.KProperty2
    }
    public getDelegate(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KProperty2
        // invoke: kotlin.jvm.internal.PropertyReference2.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty2.getDelegate(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getGetter():kotlin.reflect.KProperty$Getter {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference2.getGetter():kotlin.reflect.KProperty2$Getter
    }
    public getGetter():kotlin.reflect.KProperty2$Getter {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: kotlin.reflect.KProperty2
        // invoke: kotlin.jvm.internal.PropertyReference2.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty2.getGetter():kotlin.reflect.KProperty2$Getter
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference2.get(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
