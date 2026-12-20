package androidx.work;
// SourceFile: Operation.java from classes.dex
public  abstract interface Operation {
    public static final androidx.work.Operation$State$IN_PROGRESS IN_PROGRESS;
    public static final androidx.work.Operation$State$SUCCESS SUCCESS;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.work.Operation$State$SUCCESS
        // type-ref: androidx.work.Operation$State$IN_PROGRESS
        // field-ref: androidx.work.Operation->SUCCESS:androidx.work.Operation$State$SUCCESS
        // field-ref: androidx.work.Operation->IN_PROGRESS:androidx.work.Operation$State$IN_PROGRESS
        // invoke: androidx.work.Operation$State$SUCCESS.<init>(androidx.work.Operation$1):void
        // invoke: androidx.work.Operation$State$IN_PROGRESS.<init>(androidx.work.Operation$1):void
    }
    public abstract getResult():com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getState():androidx.lifecycle.LiveData {
    }
}
