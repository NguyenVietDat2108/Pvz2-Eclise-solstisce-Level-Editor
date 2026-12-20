package androidx.work.impl.diagnostics;
// SourceFile: DiagnosticsReceiver.java from classes.dex
public class DiagnosticsReceiver extends android.content.BroadcastReceiver {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "DiagnosticsRcvr"
        // field-ref: androidx.work.impl.diagnostics.DiagnosticsReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=7, insnsUnits=49, instructions=26, tries=1
        // const-string: "Requesting diagnostics"
        // const-string: "WorkManager is not initialized"
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.workers.DiagnosticsWorker
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.diagnostics.DiagnosticsReceiver->TAG:java.lang.String
        // field-ref: androidx.work.impl.diagnostics.DiagnosticsReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.WorkManager.getInstance(android.content.Context):androidx.work.WorkManager
        // invoke: androidx.work.OneTimeWorkRequest.from(java.lang.Class):androidx.work.OneTimeWorkRequest
        // invoke: androidx.work.WorkManager.enqueue(androidx.work.WorkRequest):androidx.work.Operation
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
