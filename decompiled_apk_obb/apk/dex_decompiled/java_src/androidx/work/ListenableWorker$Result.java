package androidx.work;
// SourceFile: ListenableWorker.java from classes.dex
public abstract class ListenableWorker$Result {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static failure():androidx.work.ListenableWorker$Result {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Failure
        // invoke: androidx.work.ListenableWorker$Result$Failure.<init>():void
    }
    public static failure(androidx.work.Data):androidx.work.ListenableWorker$Result {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Failure
        // invoke: androidx.work.ListenableWorker$Result$Failure.<init>(androidx.work.Data):void
    }
    public static retry():androidx.work.ListenableWorker$Result {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Retry
        // invoke: androidx.work.ListenableWorker$Result$Retry.<init>():void
    }
    public static success():androidx.work.ListenableWorker$Result {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Success
        // invoke: androidx.work.ListenableWorker$Result$Success.<init>():void
    }
    public static success(androidx.work.Data):androidx.work.ListenableWorker$Result {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.ListenableWorker$Result$Success
        // invoke: androidx.work.ListenableWorker$Result$Success.<init>(androidx.work.Data):void
    }
    public abstract getOutputData():androidx.work.Data {
    }
}
