package kotlin.coroutines;
// SourceFile: SafeContinuationJvm.kt from classes2.dex
public final class SafeContinuation implements kotlin.coroutines.Continuation, kotlin.coroutines.jvm.internal.CoroutineStackFrame {
    private static final kotlin.coroutines.SafeContinuation$Companion Companion;
    private static final java.util.concurrent.atomic.AtomicReferenceFieldUpdater RESULT;
    private final kotlin.coroutines.Continuation delegate;
    private java.lang.Object result;

    static <clinit>():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "result"
        // type-ref: kotlin.coroutines.SafeContinuation$Companion
        // type-ref: kotlin.coroutines.SafeContinuation
        // type-ref: java.lang.Object
        // field-ref: kotlin.coroutines.SafeContinuation->Companion:kotlin.coroutines.SafeContinuation$Companion
        // field-ref: kotlin.coroutines.SafeContinuation->RESULT:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: kotlin.coroutines.SafeContinuation$Companion.<init>(kotlin.jvm.internal.DefaultConstructorMarker):void
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.newUpdater(java.lang.Class, java.lang.Class, java.lang.String):java.util.concurrent.atomic.AtomicReferenceFieldUpdater
    }
    public <init>(kotlin.coroutines.Continuation):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "delegate"
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->UNDECIDED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.SafeContinuation.<init>(kotlin.coroutines.Continuation, java.lang.Object):void
    }
    public <init>(kotlin.coroutines.Continuation, java.lang.Object):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "delegate"
        // field-ref: kotlin.coroutines.SafeContinuation->delegate:kotlin.coroutines.Continuation
        // field-ref: kotlin.coroutines.SafeContinuation->result:java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    public getCallerFrame():kotlin.coroutines.jvm.internal.CoroutineStackFrame {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.CoroutineStackFrame
        // type-ref: kotlin.coroutines.jvm.internal.CoroutineStackFrame
        // field-ref: kotlin.coroutines.SafeContinuation->delegate:kotlin.coroutines.Continuation
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: kotlin.coroutines.SafeContinuation->delegate:kotlin.coroutines.Continuation
        // invoke: kotlin.coroutines.Continuation.getContext():kotlin.coroutines.CoroutineContext
    }
    public final getOrThrow():java.lang.Object {
        // registers=4, insnsUnits=46, instructions=25, tries=0
        // type-ref: kotlin.Result$Failure
        // type-ref: kotlin.Result$Failure
        // field-ref: kotlin.coroutines.SafeContinuation->result:java.lang.Object
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->UNDECIDED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.coroutines.SafeContinuation->RESULT:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->UNDECIDED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.coroutines.SafeContinuation->result:java.lang.Object
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->RESUMED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.Result$Failure->exception:java.lang.Throwable
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
    }
    public getStackTraceElement():java.lang.StackTraceElement {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public resumeWith(java.lang.Object):void {
        // registers=5, insnsUnits=55, instructions=29, tries=0
        // const-string: "Already resumed"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.coroutines.SafeContinuation->result:java.lang.Object
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->UNDECIDED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.coroutines.SafeContinuation->RESULT:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->UNDECIDED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.coroutines.SafeContinuation->RESULT:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: kotlin.coroutines.intrinsics.CoroutineSingletons->RESUMED:kotlin.coroutines.intrinsics.CoroutineSingletons
        // field-ref: kotlin.coroutines.SafeContinuation->delegate:kotlin.coroutines.Continuation
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "SafeContinuation for "
        // type-ref: java.lang.StringBuilder
        // field-ref: kotlin.coroutines.SafeContinuation->delegate:kotlin.coroutines.Continuation
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
