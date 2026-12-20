package androidx.work.multiprocess;
// SourceFile: RemoteWorkContinuation.java from classes.dex
public abstract class RemoteWorkContinuation {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static combine(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // type-ref: androidx.work.multiprocess.RemoteWorkContinuation
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.work.multiprocess.RemoteWorkContinuation.combineInternal(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation
    }
    protected abstract combineInternal(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation {
    }
    public abstract enqueue():com.google.common.util.concurrent.ListenableFuture {
    }
    public final then(androidx.work.OneTimeWorkRequest):androidx.work.multiprocess.RemoteWorkContinuation {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.multiprocess.RemoteWorkContinuation.then(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation
    }
    public abstract then(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation {
    }
}
