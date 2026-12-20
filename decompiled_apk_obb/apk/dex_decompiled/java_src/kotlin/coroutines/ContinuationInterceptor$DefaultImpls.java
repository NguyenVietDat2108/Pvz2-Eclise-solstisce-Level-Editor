package kotlin.coroutines;
// SourceFile: ContinuationInterceptor.kt from classes2.dex
public final class ContinuationInterceptor$DefaultImpls {
    public static fold(kotlin.coroutines.ContinuationInterceptor, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "operation"
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.fold(kotlin.coroutines.CoroutineContext$Element, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object
    }
    public static get(kotlin.coroutines.ContinuationInterceptor, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=4, insnsUnits=48, instructions=26, tries=0
        // const-string: "key"
        // const-string: "null cannot be cast to non-null type E"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.ContinuationInterceptor.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.isSubKey$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Key):boolean
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.tryCast$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext$Element
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static minusKey(kotlin.coroutines.ContinuationInterceptor, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=44, instructions=23, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.ContinuationInterceptor.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.isSubKey$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Key):boolean
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.tryCast$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext$Element
    }
    public static plus(kotlin.coroutines.ContinuationInterceptor, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "context"
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.plus(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext
    }
    public static releaseInterceptedContinuation(kotlin.coroutines.ContinuationInterceptor, kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "continuation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
}
