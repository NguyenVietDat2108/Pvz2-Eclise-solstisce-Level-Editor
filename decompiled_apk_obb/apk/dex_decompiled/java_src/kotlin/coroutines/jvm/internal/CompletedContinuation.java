package kotlin.coroutines.jvm.internal;
// SourceFile: ContinuationImpl.kt from classes2.dex
public final class CompletedContinuation implements kotlin.coroutines.Continuation {
    public static final kotlin.coroutines.jvm.internal.CompletedContinuation INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.CompletedContinuation
        // field-ref: kotlin.coroutines.jvm.internal.CompletedContinuation->INSTANCE:kotlin.coroutines.jvm.internal.CompletedContinuation
        // invoke: kotlin.coroutines.jvm.internal.CompletedContinuation.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getContext():kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "This continuation is already complete"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public resumeWith(java.lang.Object):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "This continuation is already complete"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "This continuation is already complete"
    }
}
