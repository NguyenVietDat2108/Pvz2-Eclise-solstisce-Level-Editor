package kotlin.coroutines;
// SourceFile: CoroutineContext.kt from classes2.dex
public final class CoroutineContext$Element$DefaultImpls {
    public static fold(kotlin.coroutines.CoroutineContext$Element, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static get(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "key"
        // const-string: "null cannot be cast to non-null type E"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static minusKey(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    public static plus(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "context"
        // type-ref: kotlin.coroutines.CoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$DefaultImpls.plus(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext
    }
}
