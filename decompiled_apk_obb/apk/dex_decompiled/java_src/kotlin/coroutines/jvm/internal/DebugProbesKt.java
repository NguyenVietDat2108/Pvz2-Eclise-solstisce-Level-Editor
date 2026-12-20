package kotlin.coroutines.jvm.internal;
// SourceFile: DebugProbes.kt from classes2.dex
public final class DebugProbesKt {
    public static final probeCoroutineCreated(kotlin.coroutines.Continuation):kotlin.coroutines.Continuation {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "completion"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static final probeCoroutineResumed(kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "frame"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
    public static final probeCoroutineSuspended(kotlin.coroutines.Continuation):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "frame"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
    }
}
