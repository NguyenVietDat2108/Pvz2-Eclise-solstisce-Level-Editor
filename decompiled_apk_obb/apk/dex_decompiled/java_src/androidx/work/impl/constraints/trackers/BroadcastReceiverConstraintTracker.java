package androidx.work.impl.constraints.trackers;
// SourceFile: BroadcastReceiverConstraintTracker.java from classes.dex
public abstract class BroadcastReceiverConstraintTracker extends androidx.work.impl.constraints.trackers.ConstraintTracker {
    private static final java.lang.String TAG;
    private final android.content.BroadcastReceiver mBroadcastReceiver;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "BrdcstRcvrCnstrntTrckr"
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker$1
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->mBroadcastReceiver:android.content.BroadcastReceiver
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker$1.<init>(androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker):void
    }
    public abstract getIntentFilter():android.content.IntentFilter {
    }
    public abstract onBroadcastReceive(android.content.Context, android.content.Intent):void {
    }
    public startTracking():void {
        // registers=6, insnsUnits=43, instructions=22, tries=0
        // const-string: "%s: registering receiver"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->mBroadcastReceiver:android.content.BroadcastReceiver
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker.getIntentFilter():android.content.IntentFilter
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
    public stopTracking():void {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // const-string: "%s: unregistering receiver"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker->mBroadcastReceiver:android.content.BroadcastReceiver
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
}
