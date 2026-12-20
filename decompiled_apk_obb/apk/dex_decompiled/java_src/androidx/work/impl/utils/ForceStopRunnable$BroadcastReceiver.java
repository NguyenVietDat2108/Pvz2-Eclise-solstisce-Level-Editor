package androidx.work.impl.utils;
// SourceFile: ForceStopRunnable.java from classes.dex
public class ForceStopRunnable$BroadcastReceiver extends android.content.BroadcastReceiver {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ForceStopRunnable$Rcvr"
        // field-ref: androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "ACTION_FORCE_STOP_RESCHEDULE"
        // const-string: "Rescheduling alarm that keeps track of force-stops."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver->TAG:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.verbose(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.ForceStopRunnable.setAlarm(android.content.Context):void
    }
}
