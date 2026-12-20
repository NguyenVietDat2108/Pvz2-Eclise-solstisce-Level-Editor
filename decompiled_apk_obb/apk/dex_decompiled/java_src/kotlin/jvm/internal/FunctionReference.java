package kotlin.jvm.internal;
// SourceFile: FunctionReference.java from classes2.dex
public class FunctionReference extends kotlin.jvm.internal.CallableReference implements kotlin.jvm.internal.FunctionBase, kotlin.reflect.KFunction {
    private final int arity;
    private final int flags;

    public <init>(int):void {
        // registers=9, insnsUnits=12, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.FunctionReference->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.FunctionReference.<init>(int, java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(int, java.lang.Object):void {
        // registers=10, insnsUnits=11, instructions=9, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.<init>(int, java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(int, java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=15, insnsUnits=24, instructions=17, tries=0
        // field-ref: kotlin.jvm.internal.FunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.FunctionReference->flags:int
        // invoke: kotlin.jvm.internal.CallableReference.<init>(java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, boolean):void
    }
    protected computeReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.function(kotlin.jvm.internal.FunctionReference):kotlin.reflect.KFunction
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=96, instructions=52, tries=0
        // type-ref: kotlin.jvm.internal.FunctionReference
        // type-ref: kotlin.jvm.internal.FunctionReference
        // type-ref: kotlin.reflect.KFunction
        // field-ref: kotlin.jvm.internal.FunctionReference->flags:int
        // field-ref: kotlin.jvm.internal.FunctionReference->flags:int
        // field-ref: kotlin.jvm.internal.FunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.FunctionReference->arity:int
        // invoke: kotlin.jvm.internal.FunctionReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.FunctionReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.FunctionReference.getName():java.lang.String
        // invoke: kotlin.jvm.internal.FunctionReference.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.FunctionReference.getSignature():java.lang.String
        // invoke: kotlin.jvm.internal.FunctionReference.getSignature():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.FunctionReference.getBoundReceiver():java.lang.Object
        // invoke: kotlin.jvm.internal.FunctionReference.getBoundReceiver():java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.FunctionReference.compute():kotlin.reflect.KCallable
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getArity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.FunctionReference->arity:int
    }
    protected getReflected():kotlin.reflect.KCallable {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
    }
    protected getReflected():kotlin.reflect.KFunction {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: kotlin.reflect.KFunction
        // invoke: kotlin.jvm.internal.CallableReference.getReflected():kotlin.reflect.KCallable
    }
    public hashCode():int {
        // registers=3, insnsUnits=39, instructions=22, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.FunctionReference.getOwner():kotlin.reflect.KDeclarationContainer
        // invoke: java.lang.Object.hashCode():int
        // invoke: kotlin.jvm.internal.FunctionReference.getName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: kotlin.jvm.internal.FunctionReference.getSignature():java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public isExternal():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
        // invoke: kotlin.reflect.KFunction.isExternal():boolean
    }
    public isInfix():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
        // invoke: kotlin.reflect.KFunction.isInfix():boolean
    }
    public isInline():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
        // invoke: kotlin.reflect.KFunction.isInline():boolean
    }
    public isOperator():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
        // invoke: kotlin.reflect.KFunction.isOperator():boolean
    }
    public isSuspend():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionReference.getReflected():kotlin.reflect.KFunction
        // invoke: kotlin.reflect.KFunction.isSuspend():boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=53, instructions=26, tries=0
        // const-string: "<init>"
        // const-string: "constructor (Kotlin reflection is not available)"
        // const-string: "function "
        // const-string: " (Kotlin reflection is not available)"
        // type-ref: java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.FunctionReference.compute():kotlin.reflect.KCallable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: kotlin.jvm.internal.FunctionReference.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.FunctionReference.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
