package kotlin.coroutines;
// SourceFile: CoroutineContext.kt from classes2.dex
public  abstract interface CoroutineContext {
    public abstract fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
    }
    public abstract get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
    }
    public abstract minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
    }
    public abstract plus(kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
    }
}
