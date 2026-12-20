package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
final class CombinedContext$writeReplace$1 extends kotlin.jvm.internal.Lambda implements kotlin.jvm.functions.Function2 {
    final kotlin.coroutines.CoroutineContext[] $elements;
    final kotlin.jvm.internal.Ref$IntRef $index;

    <init>(kotlin.coroutines.CoroutineContext[], kotlin.jvm.internal.Ref$IntRef):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: kotlin.coroutines.CombinedContext$writeReplace$1->$elements:kotlin.coroutines.CoroutineContext[]
        // field-ref: kotlin.coroutines.CombinedContext$writeReplace$1->$index:kotlin.jvm.internal.Ref$IntRef
        // invoke: kotlin.jvm.internal.Lambda.<init>(int):void
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: kotlin.Unit
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.coroutines.CombinedContext$writeReplace$1.invoke(kotlin.Unit, kotlin.coroutines.CoroutineContext$Element):void
    }
    public final invoke(kotlin.Unit, kotlin.coroutines.CoroutineContext$Element):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // const-string: "<anonymous parameter 0>"
        // const-string: "element"
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext$writeReplace$1->$elements:kotlin.coroutines.CoroutineContext[]
        // field-ref: kotlin.coroutines.CombinedContext$writeReplace$1->$index:kotlin.jvm.internal.Ref$IntRef
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
}
