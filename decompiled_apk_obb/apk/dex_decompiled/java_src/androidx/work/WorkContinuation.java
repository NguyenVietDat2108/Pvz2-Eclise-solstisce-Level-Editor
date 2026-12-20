package androidx.work;
// SourceFile: WorkContinuation.java from classes.dex
public abstract class WorkContinuation {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static combine(java.util.List):androidx.work.WorkContinuation {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // type-ref: androidx.work.WorkContinuation
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.work.WorkContinuation.combineInternal(java.util.List):androidx.work.WorkContinuation
    }
    protected abstract combineInternal(java.util.List):androidx.work.WorkContinuation {
    }
    public abstract enqueue():androidx.work.Operation {
    }
    public abstract getWorkInfos():com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfosLiveData():androidx.lifecycle.LiveData {
    }
    public final then(androidx.work.OneTimeWorkRequest):androidx.work.WorkContinuation {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.WorkContinuation.then(java.util.List):androidx.work.WorkContinuation
    }
    public abstract then(java.util.List):androidx.work.WorkContinuation {
    }
}
