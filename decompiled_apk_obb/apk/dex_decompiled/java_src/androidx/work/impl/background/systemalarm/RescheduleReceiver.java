package androidx.work.impl.background.systemalarm;
// SourceFile: RescheduleReceiver.java from classes.dex
public class RescheduleReceiver extends android.content.BroadcastReceiver {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "RescheduleReceiver"
        // field-ref: androidx.work.impl.background.systemalarm.RescheduleReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=8, insnsUnits=66, instructions=34, tries=1
        // const-string: "Received intent %s"
        // const-string: "Cannot reschedule jobs. WorkManager needs to be initialized via a ContentProvider#onCreate() or an Application#onCreate()."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.RescheduleReceiver->TAG:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.background.systemalarm.RescheduleReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemalarm.RescheduleReceiver.goAsync():android.content.BroadcastReceiver$PendingResult
        // invoke: androidx.work.impl.WorkManagerImpl.setReschedulePendingResult(android.content.BroadcastReceiver$PendingResult):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createRescheduleIntent(android.content.Context):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
}
