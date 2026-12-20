package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
public abstract class AbstractCoroutineContextElement implements kotlin.coroutines.CoroutineContext$Element {
    private final kotlin.coroutines.CoroutineContext$Key key;

    public <init>(kotlin.coroutines.CoroutineContext$Key):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "key"
        // field-ref: kotlin.coroutines.AbstractCoroutineContextElement->key:kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "operation"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.fold(kotlin.coroutines.CoroutineContext$Element, java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object
    }
    public get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "key"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.get(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
    }
    public getKey():kotlin.coroutines.CoroutineContext$Key {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.AbstractCoroutineContextElement->key:kotlin.coroutines.CoroutineContext$Key
    }
    public minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "key"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.minusKey(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext
    }
    public plus(kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "context"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element$DefaultImpls.plus(kotlin.coroutines.CoroutineContext$Element, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext
    }
}
