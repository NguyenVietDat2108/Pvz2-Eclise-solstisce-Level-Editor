package kotlin.coroutines.jvm.internal;
// SourceFile: ContinuationImpl.kt from classes2.dex
public abstract class ContinuationImpl extends kotlin.coroutines.jvm.internal.BaseContinuationImpl {
    private final kotlin.coroutines.CoroutineContext _context;
    private kotlin.coroutines.Continuation intercepted;

    public <init>(kotlin.coroutines.Continuation):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.jvm.internal.ContinuationImpl.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void
    }
    public <init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->_context:kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.<init>(kotlin.coroutines.Continuation):void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->_context:kotlin.coroutines.CoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
    }
    public final intercepted():kotlin.coroutines.Continuation {
        // registers=3, insnsUnits=37, instructions=21, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext$Key
        // type-ref: kotlin.coroutines.ContinuationInterceptor
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->intercepted:kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->intercepted:kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.jvm.internal.ContinuationImpl.getContext():kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CoroutineContext.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.ContinuationInterceptor.interceptContinuation(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
    }
    protected releaseIntercepted():void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.ContinuationImpl
        // type-ref: kotlin.coroutines.CoroutineContext$Key
        // type-ref: kotlin.coroutines.ContinuationInterceptor
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->intercepted:kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.jvm.internal.CompletedContinuation->INSTANCE:kotlin.coroutines.jvm.internal.CompletedContinuation
        // field-ref: kotlin.coroutines.jvm.internal.ContinuationImpl->intercepted:kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.jvm.internal.ContinuationImpl.getContext():kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CoroutineContext.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.coroutines.ContinuationInterceptor.releaseInterceptedContinuation(kotlin.coroutines.Continuation):void
    }
}
