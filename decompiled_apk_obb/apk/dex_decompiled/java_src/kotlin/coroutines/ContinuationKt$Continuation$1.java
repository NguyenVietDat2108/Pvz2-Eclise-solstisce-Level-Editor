package kotlin.coroutines;
// SourceFile: Continuation.kt from classes2.dex
public final class ContinuationKt$Continuation$1 implements kotlin.coroutines.Continuation {
    final kotlin.coroutines.CoroutineContext $context;
    final kotlin.jvm.functions.Function1 $resumeWith;

    public <init>(kotlin.coroutines.CoroutineContext, kotlin.jvm.functions.Function1):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.coroutines.ContinuationKt$Continuation$1->$context:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.ContinuationKt$Continuation$1->$resumeWith:kotlin.jvm.functions.Function1
        // invoke: java.lang.Object.<init>():void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.ContinuationKt$Continuation$1->$context:kotlin.coroutines.CoroutineContext
    }
    public resumeWith(java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: kotlin.coroutines.ContinuationKt$Continuation$1->$resumeWith:kotlin.jvm.functions.Function1
        // invoke: kotlin.Result.box-impl(java.lang.Object):kotlin.Result
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
