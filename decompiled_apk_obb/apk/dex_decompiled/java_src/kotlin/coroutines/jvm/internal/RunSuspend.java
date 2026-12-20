package kotlin.coroutines.jvm.internal;
// SourceFile: RunSuspend.kt from classes2.dex
final class RunSuspend implements kotlin.coroutines.Continuation {
    private kotlin.Result result;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final await():void {
        // registers=2, insnsUnits=26, instructions=17, tries=1
        // type-ref: java.lang.Object
        // field-ref: kotlin.coroutines.jvm.internal.RunSuspend->result:kotlin.Result
        // invoke: java.lang.Object.wait():void
        // invoke: kotlin.Result.unbox-impl():java.lang.Object
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
    }
    public final getResult-xLWZpok():kotlin.Result {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.RunSuspend->result:kotlin.Result
    }
    public resumeWith(java.lang.Object):void {
        // registers=2, insnsUnits=20, instructions=13, tries=1
        // type-ref: java.lang.Object
        // field-ref: kotlin.coroutines.jvm.internal.RunSuspend->result:kotlin.Result
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // invoke: kotlin.Result.box-impl(java.lang.Object):kotlin.Result
        // invoke: java.lang.Object.notifyAll():void
    }
    public final setResult(kotlin.Result):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.RunSuspend->result:kotlin.Result
    }
}
