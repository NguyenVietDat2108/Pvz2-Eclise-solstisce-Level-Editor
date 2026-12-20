package kotlin.coroutines.intrinsics;
// SourceFile: IntrinsicsJvm.kt from classes2.dex
public final class IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1 extends kotlin.coroutines.jvm.internal.RestrictedContinuationImpl {
    final kotlin.coroutines.Continuation $completion;
    final kotlin.jvm.functions.Function1 $this_createCoroutineUnintercepted$inlined;
    private int label;

    public <init>(kotlin.coroutines.Continuation, kotlin.coroutines.Continuation, kotlin.jvm.functions.Function1):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->$completion:kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->$this_createCoroutineUnintercepted$inlined:kotlin.jvm.functions.Function1
        // invoke: kotlin.coroutines.jvm.internal.RestrictedContinuationImpl.<init>(kotlin.coroutines.Continuation):void
    }
    protected invokeSuspend(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=54, instructions=28, tries=0
        // const-string: "This coroutine had already completed"
        // const-string: "null cannot be cast to non-null type (kotlin.coroutines.Continuation<T>) -> kotlin.Any?"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.jvm.functions.Function1
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->label:int
        // field-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1->$this_createCoroutineUnintercepted$inlined:kotlin.jvm.functions.Function1
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: kotlin.ResultKt.throwOnFailure(java.lang.Object):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
}
