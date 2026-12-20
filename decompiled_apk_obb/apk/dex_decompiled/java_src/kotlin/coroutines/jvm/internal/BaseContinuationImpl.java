package kotlin.coroutines.jvm.internal;
// SourceFile: ContinuationImpl.kt from classes2.dex
public abstract class BaseContinuationImpl implements kotlin.coroutines.Continuation, kotlin.coroutines.jvm.internal.CoroutineStackFrame, java.io.Serializable {
    private final kotlin.coroutines.Continuation completion;

    public <init>(kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl->completion:kotlin.coroutines.Continuation
        // invoke: java.lang.Object.<init>():void
    }
    public create(java.lang.Object, kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "completion"
        // const-string: "create(Any?;Continuation) has not been overridden"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public create(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // const-string: "completion"
        // const-string: "create(Continuation) has not been overridden"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.Throwable
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getCallerFrame():kotlin.coroutines.jvm.internal.CoroutineStackFrame {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.CoroutineStackFrame
        // type-ref: kotlin.coroutines.jvm.internal.CoroutineStackFrame
        // field-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl->completion:kotlin.coroutines.Continuation
    }
    public final getCompletion():kotlin.coroutines.Continuation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl->completion:kotlin.coroutines.Continuation
    }
    public getStackTraceElement():java.lang.StackTraceElement {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.getStackTraceElement(kotlin.coroutines.jvm.internal.BaseContinuationImpl):java.lang.StackTraceElement
    }
    protected abstract invokeSuspend(java.lang.Object):java.lang.Object {
    }
    protected releaseIntercepted():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final resumeWith(java.lang.Object):void {
        // registers=5, insnsUnits=58, instructions=31, tries=1
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.Continuation
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // type-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl
        // field-ref: kotlin.coroutines.jvm.internal.BaseContinuationImpl->completion:kotlin.coroutines.Continuation
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // field-ref: kotlin.Result->Companion:kotlin.Result$Companion
        // invoke: kotlin.coroutines.jvm.internal.DebugProbesKt.probeCoroutineResumed(kotlin.coroutines.Continuation):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNull(java.lang.Object):void
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.invokeSuspend(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.intrinsics.IntrinsicsKt.getCOROUTINE_SUSPENDED():java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.ResultKt.createFailure(java.lang.Throwable):java.lang.Object
        // invoke: kotlin.Result.constructor-impl(java.lang.Object):java.lang.Object
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.releaseIntercepted():void
        // invoke: kotlin.coroutines.Continuation.resumeWith(java.lang.Object):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=17, tries=0
        // const-string: "Continuation at "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.Serializable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.coroutines.jvm.internal.BaseContinuationImpl.getStackTraceElement():java.lang.StackTraceElement
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
