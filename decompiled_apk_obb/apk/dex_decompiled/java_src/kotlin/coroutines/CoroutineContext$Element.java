package kotlin.coroutines;
// SourceFile: CoroutineContext.kt from classes2.dex
public  abstract interface CoroutineContext$Element implements kotlin.coroutines.CoroutineContext {
    public abstract fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
    }
    public abstract get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
    }
    public abstract getKey():kotlin.coroutines.CoroutineContext$Key {
    }
    public abstract minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
    }
}
