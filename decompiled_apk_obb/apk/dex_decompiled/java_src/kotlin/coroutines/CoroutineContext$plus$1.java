package kotlin.coroutines;
// SourceFile: CoroutineContext.kt from classes2.dex
final class CoroutineContext$plus$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    public static final kotlin.coroutines.CoroutineContext$plus$1 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext$plus$1
        // field-ref: kotlin.coroutines.CoroutineContext$plus$1->INSTANCE:kotlin.coroutines.CoroutineContext$plus$1
        // invoke: kotlin.coroutines.CoroutineContext$plus$1.<init>():void
    }
    <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CoroutineContext$plus$1.invoke(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext
    }
    public final invoke(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):kotlin.coroutines.CoroutineContext {
        // registers=6, insnsUnits=85, instructions=43, tries=0
        // const-string: "acc"
        // const-string: "element"
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext$Key
        // type-ref: kotlin.coroutines.ContinuationInterceptor
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CoroutineContext$Key
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.ContinuationInterceptor->Key:kotlin.coroutines.ContinuationInterceptor$Key
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.CoroutineContext.minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CoroutineContext.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CombinedContext.<init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void
        // invoke: kotlin.coroutines.CoroutineContext.minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CombinedContext.<init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void
        // invoke: kotlin.coroutines.CombinedContext.<init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void
        // invoke: kotlin.coroutines.CombinedContext.<init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void
    }
}
