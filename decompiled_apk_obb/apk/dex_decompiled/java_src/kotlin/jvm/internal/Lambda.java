package kotlin.jvm.internal;
// SourceFile: Lambda.kt from classes2.dex
public abstract class Lambda implements kotlin.jvm.internal.FunctionBase, java.io.Serializable {
    private final int arity;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.jvm.internal.Lambda->arity:int
        // invoke: java.lang.Object.<init>():void
    }
    public getArity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.jvm.internal.Lambda->arity:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "Reflection.renderLambdaToString(this)"
        // invoke: kotlin.jvm.internal.Reflection.renderLambdaToString(kotlin.jvm.internal.Lambda):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
    }
}
