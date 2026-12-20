package kotlin.jvm.internal;
// SourceFile: PropertyReference.java from classes2.dex
public abstract class PropertyReference extends kotlin.jvm.internal.CallableReference implements kotlin.reflect.KProperty {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.<init>():void
    }
    public <init>(java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.<init>(java.lang.Object):void
    }
    public <init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=13, insnsUnits=17, instructions=14, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, boolean):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=84, instructions=46, tries=0
        // type-ref: kotlin.jvm.internal.PropertyReference
        // type-ref: kotlin.jvm.internal.PropertyReference
        // type-ref: kotlin.reflect.KProperty
        // invoke: kotlin.jvm.internal.PropertyReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.PropertyReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.PropertyReference.getName():java.lang.String
        // invoke: kotlin.jvm.internal.PropertyReference.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.PropertyReference.getSignature():java.lang.String
        // invoke: kotlin.jvm.internal.PropertyReference.getSignature():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.PropertyReference.getBoundReceiver():java.lang.Object
        // invoke: kotlin.jvm.internal.PropertyReference.getBoundReceiver():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.PropertyReference.compute():kotlin.reflect.KCallable
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    protected getReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.getReflected():kotlin.reflect.KProperty
    }
    protected getReflected():kotlin.reflect.KProperty {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.reflect.KProperty
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
    }
    public hashCode():int {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.jvm.internal.PropertyReference.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: kotlin.jvm.internal.PropertyReference.getSignature():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public isConst():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty.isConst():boolean
    }
    public isLateinit():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.PropertyReference.getReflected():kotlin.reflect.KProperty
        // invoke: kotlin.reflect.KProperty.isLateinit():boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // const-string: "property "
        // const-string: " (Kotlin reflection is not available)"
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.PropertyReference.compute():kotlin.reflect.KCallable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.PropertyReference.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
