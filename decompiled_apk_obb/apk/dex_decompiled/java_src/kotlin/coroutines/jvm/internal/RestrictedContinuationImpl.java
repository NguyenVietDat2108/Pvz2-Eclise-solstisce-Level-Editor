package kotlin.coroutines.jvm.internal;
// SourceFile: ContinuationImpl.kt from classes2.dex
public abstract class RestrictedContinuationImpl extends kotlin.coroutines.jvm.internal.BaseContinuationImpl {
    public <init>(kotlin.coroutines.Continuation):void {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "Coroutines with restricted suspension must have EmptyCoroutineContext"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.<init>(kotlin.coroutines.Continuation):void
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
    }
}
