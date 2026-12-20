package kotlin.coroutines.intrinsics;
// SourceFile: IntrinsicsJvm.kt from classes2.dex
class IntrinsicsKt__IntrinsicsJvmKt {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static final createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt(kotlin.coroutines.Continuation, kotlin.jvm.functions.Function1):kotlin.coroutines.Continuation {
        // registers=9, insnsUnits=38, instructions=21, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>"
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$1.<init>(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation, kotlin.coroutines.Continuation):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineFromSuspendFunction$2.<init>(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void
    }
    public static final createCoroutineUnintercepted(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=9, insnsUnits=63, instructions=33, tries=0
        // const-string: "$this$createCoroutineUnintercepted"
        // const-string: "completion"
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>"
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$2
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineCreated(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.create(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$1.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.Continuation, kotlin.jvm.functions.Function1):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$2.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.jvm.functions.Function1):void
    }
    public static final createCoroutineUnintercepted(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=11, insnsUnits=64, instructions=34, tries=0
        // const-string: "$this$createCoroutineUnintercepted"
        // const-string: "completion"
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.Continuation<kotlin.Any?>"
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$3
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$4
        // type-ref: kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineCreated(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$3.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.Continuation, kotlin.jvm.functions.Function2, java.lang.Object):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt__IntrinsicsJvmKt$createCoroutineUnintercepted$$inlined$createCoroutineFromSuspendFunction$IntrinsicsKt__IntrinsicsJvmKt$4.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext, kotlin.jvm.functions.Function2, java.lang.Object):void
    }
    public static final intercepted(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // const-string: "$this$intercepted"
        // type-ref: kotlin.coroutines.jvm.internal.ContinuationImpl
        // type-ref: kotlin.coroutines.jvm.internal.ContinuationImpl
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.ContinuationImpl.intercepted():kotlin.coroutines.Continuation
    }
    private static final startCoroutineUninterceptedOrReturn(kotlin.jvm.functions.Function1, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "null cannot be cast to non-null type (kotlin.coroutines.Continuation<T>) -> kotlin.Any?"
        // type-ref: kotlin.jvm.functions.Function1
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    private static final startCoroutineUninterceptedOrReturn(kotlin.jvm.functions.Function2, java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "null cannot be cast to non-null type (R, kotlin.coroutines.Continuation<T>) -> kotlin.Any?"
        // type-ref: kotlin.jvm.functions.Function2
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static final startCoroutineUninterceptedOrReturn(kotlin.jvm.functions.Function3, java.lang.Object, java.lang.Object, kotlin.coroutines.Continuation):java.lang.Object {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "null cannot be cast to non-null type (R, P, kotlin.coroutines.Continuation<T>) -> kotlin.Any?"
        // type-ref: kotlin.jvm.functions.Function3
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.jvm.internal.TypeIntrinsics.beforeCheckcastToFunctionOfArity(java.lang.Object, int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function3.invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
}
