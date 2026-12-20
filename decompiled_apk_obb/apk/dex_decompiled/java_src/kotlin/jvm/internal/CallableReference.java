package kotlin.jvm.internal;
// SourceFile: CallableReference.java from classes2.dex
public abstract class CallableReference implements kotlin.reflect.KCallable, java.io.Serializable {
    public static final java.lang.Object NO_RECEIVER;
    private final boolean isTopLevel;
    private final java.lang.String name;
    private final java.lang.Class owner;
    protected final java.lang.Object receiver;
    private kotlin.reflect.KCallable reflected;
    private final java.lang.String signature;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.CallableReference$NoReceiver.access$000():kotlin.jvm.internal.CallableReference$NoReceiver
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.CallableReference.<init>(java.lang.Object):void
    }
    protected <init>(java.lang.Object):void {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, boolean):void
    }
    protected <init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, boolean):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->receiver:java.lang.Object
        // field-ref: kotlin.jvm.internal.CallableReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.CallableReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.CallableReference->signature:java.lang.String
        // field-ref: kotlin.jvm.internal.CallableReference->isTopLevel:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public call(java.lang.Object[]):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.call(java.lang.Object[]):java.lang.Object
    }
    public callBy(java.util.Map):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.callBy(java.util.Map):java.lang.Object
    }
    public compute():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->reflected:kotlin.reflect.KCallable
        // field-ref: kotlin.jvm.internal.CallableReference->reflected:kotlin.reflect.KCallable
        // invoke: kotlin.jvm.internal.CallableReference.computeReflected():kotlin.reflect.KCallable
    }
    protected abstract computeReflected():kotlin.reflect.KCallable {
    }
    public getAnnotations():java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.getAnnotations():java.util.List
    }
    public getBoundReceiver():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->receiver:java.lang.Object
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->name:java.lang.String
    }
    public getOwner():kotlin.reflect.KDeclarationContainer {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.CallableReference->isTopLevel:boolean
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinPackage(java.lang.Class):kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public getParameters():java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.getParameters():java.util.List
    }
    protected getReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: kotlin.jvm.KotlinReflectionNotSupportedError
        // invoke: kotlin.jvm.internal.CallableReference.compute():kotlin.reflect.KCallable
        // invoke: kotlin.jvm.KotlinReflectionNotSupportedError.<init>():void
    }
    public getReturnType():kotlin.reflect.KType {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.getReturnType():kotlin.reflect.KType
    }
    public getSignature():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->signature:java.lang.String
    }
    public getTypeParameters():java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.getTypeParameters():java.util.List
    }
    public getVisibility():kotlin.reflect.KVisibility {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.getVisibility():kotlin.reflect.KVisibility
    }
    public isAbstract():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.isAbstract():boolean
    }
    public isFinal():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.isFinal():boolean
    }
    public isOpen():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.isOpen():boolean
    }
    public isSuspend():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
        // invoke: kotlin.reflect.KCallable.isSuspend():boolean
    }
}
