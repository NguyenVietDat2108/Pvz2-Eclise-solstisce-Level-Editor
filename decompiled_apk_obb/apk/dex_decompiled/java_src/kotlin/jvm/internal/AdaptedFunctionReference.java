package kotlin.jvm.internal;
// SourceFile: AdaptedFunctionReference.java from classes2.dex
public class AdaptedFunctionReference implements kotlin.jvm.internal.FunctionBase, java.io.Serializable {
    private final int arity;
    private final int flags;
    private final boolean isTopLevel;
    private final java.lang.String name;
    private final java.lang.Class owner;
    protected final java.lang.Object receiver;
    private final java.lang.String signature;

    public <init>(int, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=13, insnsUnits=12, instructions=9, tries=0
        // field-ref: kotlin.jvm.internal.CallableReference->NO_RECEIVER:java.lang.Object
        // invoke: kotlin.jvm.internal.AdaptedFunctionReference.<init>(int, java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public <init>(int, java.lang.Object, java.lang.Class, java.lang.String, java.lang.String, int):void {
        // registers=7, insnsUnits=28, instructions=16, tries=0
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->receiver:java.lang.Object
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->signature:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->isTopLevel:boolean
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->flags:int
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=73, instructions=40, tries=0
        // type-ref: kotlin.jvm.internal.AdaptedFunctionReference
        // type-ref: kotlin.jvm.internal.AdaptedFunctionReference
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->isTopLevel:boolean
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->isTopLevel:boolean
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->flags:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->flags:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->receiver:java.lang.Object
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->receiver:java.lang.Object
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->signature:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->signature:java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getArity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->arity:int
    }
    public getOwner():kotlin.reflect.KDeclarationContainer {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->isTopLevel:boolean
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinPackage(java.lang.Class):kotlin.reflect.KDeclarationContainer
        // invoke: kotlin.jvm.internal.Reflection.getOrCreateKotlinClass(java.lang.Class):kotlin.reflect.KClass
    }
    public hashCode():int {
        // registers=4, insnsUnits=63, instructions=37, tries=0
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->receiver:java.lang.Object
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->owner:java.lang.Class
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->name:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->signature:java.lang.String
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->isTopLevel:boolean
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->arity:int
        // field-ref: kotlin.jvm.internal.AdaptedFunctionReference->flags:int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Reflection.renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String
    }
}
