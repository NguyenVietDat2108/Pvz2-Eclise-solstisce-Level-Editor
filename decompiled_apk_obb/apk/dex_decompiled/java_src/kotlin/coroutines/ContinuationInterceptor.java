package kotlin.coroutines;
// SourceFile: ContinuationInterceptor.kt from classes2.dex
public  abstract interface ContinuationInterceptor implements kotlin.coroutines.CoroutineContext$Element {
    public static final kotlin.coroutines.ContinuationInterceptor$Key Key;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: kotlin.coroutines.ContinuationInterceptor$Key->$$INSTANCE:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
    }
    public abstract get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
    }
    public abstract interceptContinuation(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
    }
    public abstract minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
    }
    public abstract releaseInterceptedContinuation(kotlin.coroutines.Continuation):void {
    }
}
