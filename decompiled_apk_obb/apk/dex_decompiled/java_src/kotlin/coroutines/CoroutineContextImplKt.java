package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
public final class CoroutineContextImplKt {
    public static final getPolymorphicElement(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=4, insnsUnits=47, instructions=26, tries=0
        // const-string: "$this$getPolymorphicElement"
        // const-string: "key"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.isSubKey$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Key):boolean
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.tryCast$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
    }
    public static final minusPolymorphicKey(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // const-string: "$this$minusPolymorphicKey"
        // const-string: "key"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.isSubKey$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Key):boolean
        // invoke: kotlin.coroutines.AbstractCoroutineContextKey.tryCast$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
    }
}
