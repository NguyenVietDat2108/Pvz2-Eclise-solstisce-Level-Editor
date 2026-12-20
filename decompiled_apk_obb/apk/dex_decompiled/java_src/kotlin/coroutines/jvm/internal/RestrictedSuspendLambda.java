package kotlin.coroutines.jvm.internal;
// SourceFile: ContinuationImpl.kt from classes2.dex
public abstract class RestrictedSuspendLambda extends kotlin.coroutines.jvm.internal.RestrictedContinuationImpl implements kotlin.jvm.internal.FunctionBase, kotlin.coroutines.jvm.internal.SuspendFunction {
    private final int arity;

    public <init>(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda.<init>(int, kotlin.coroutines.Continuation):void
    }
    public <init>(int, kotlin.coroutines.Continuation):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda->arity:int
        // invoke: kotlin.coroutines.jvm.internal.RestrictedContinuationImpl.<init>(kotlin.coroutines.Continuation):void
    }
    public getArity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda->arity:int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "Reflection.renderLambdaToString(this)"
        // type-ref: kotlin.jvm.internal.FunctionBase
        // invoke: kotlin.coroutines.jvm.internal.RestrictedSuspendLambda.getCompletion():kotlin.coroutines.Continuation
        // invoke: kotlin.jvm.internal.Reflection.renderLambdaToString(kotlin.jvm.internal.FunctionBase):java.lang.String
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.RestrictedContinuationImpl.toString():java.lang.String
    }
}
