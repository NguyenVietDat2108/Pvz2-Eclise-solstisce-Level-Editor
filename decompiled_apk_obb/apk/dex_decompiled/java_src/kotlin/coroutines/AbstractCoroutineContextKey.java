package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
public abstract class AbstractCoroutineContextKey implements kotlin.coroutines.CoroutineContext$Key {
    private final kotlin.jvm.functions.Function1 safeCast;
    private final kotlin.coroutines.CoroutineContext$Key topmostKey;

    public <init>(kotlin.coroutines.CoroutineContext$Key, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "baseKey"
        // const-string: "safeCast"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // field-ref: kotlin.coroutines.AbstractCoroutineContextKey->safeCast:kotlin.jvm.functions.Function1
        // field-ref: kotlin.coroutines.AbstractCoroutineContextKey->topmostKey:kotlin.coroutines.CoroutineContext$Key
        // field-ref: kotlin.coroutines.AbstractCoroutineContextKey->topmostKey:kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public final isSubKey$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Key):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.AbstractCoroutineContextKey
        // field-ref: kotlin.coroutines.AbstractCoroutineContextKey->topmostKey:kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public final tryCast$kotlin_stdlib(kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext$Element {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "element"
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.AbstractCoroutineContextKey->safeCast:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
