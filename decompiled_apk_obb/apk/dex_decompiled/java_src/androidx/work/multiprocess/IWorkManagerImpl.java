package androidx.work.multiprocess;
// SourceFile: IWorkManagerImpl.java from classes.dex
public  abstract interface IWorkManagerImpl implements android.os.IInterface {
    public abstract cancelAllWork(androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract cancelAllWorkByTag(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract cancelUniqueWork(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract cancelWorkById(java.lang.String, androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract enqueueContinuation(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract enqueueWorkRequests(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract queryWorkInfo(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
    public abstract setProgress(byte[], androidx.work.multiprocess.IWorkManagerImplCallback):void {
    }
}
