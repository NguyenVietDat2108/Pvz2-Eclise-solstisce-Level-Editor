package kotlin;
// SourceFile: Continuation.kt from classes2.dex
public final class DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1 implements kotlin.coroutines.Continuation {
    final kotlin.coroutines.Continuation $cont$inlined;
    final kotlin.coroutines.CoroutineContext $context;
    final kotlin.jvm.functions.Function3 $currentFunction$inlined;
    final kotlin.DeepRecursiveScopeImpl this$0;

    public <init>(kotlin.coroutines.CoroutineContext, kotlin.DeepRecursiveScopeImpl, kotlin.jvm.functions.Function3, kotlin.coroutines.Continuation):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$context:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->this$0:kotlin.DeepRecursiveScopeImpl
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$currentFunction$inlined:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$cont$inlined:kotlin.coroutines.Continuation
        // invoke: java.lang.Object.<init>():void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$context:kotlin.coroutines.CoroutineContext
    }
    public resumeWith(java.lang.Object):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->this$0:kotlin.DeepRecursiveScopeImpl
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$currentFunction$inlined:kotlin.jvm.functions.Function3
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->this$0:kotlin.DeepRecursiveScopeImpl
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->$cont$inlined:kotlin.coroutines.Continuation
        // field-ref: kotlin.DeepRecursiveScopeImpl$crossFunctionCompletion$$inlined$Continuation$1->this$0:kotlin.DeepRecursiveScopeImpl
        // invoke: kotlin.DeepRecursiveScopeImpl.access$setFunction$p(kotlin.DeepRecursiveScopeImpl, kotlin.jvm.functions.Function3):void
        // invoke: kotlin.DeepRecursiveScopeImpl.access$setCont$p(kotlin.DeepRecursiveScopeImpl, kotlin.coroutines.Continuation):void
        // invoke: kotlin.DeepRecursiveScopeImpl.access$setResult$p(kotlin.DeepRecursiveScopeImpl, java.lang.Object):void
    }
}
