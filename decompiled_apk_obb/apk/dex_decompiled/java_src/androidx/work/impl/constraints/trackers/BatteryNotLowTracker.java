package androidx.work.impl.constraints.trackers;
// SourceFile: BatteryNotLowTracker.java from classes.dex
public class BatteryNotLowTracker extends androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker {
    static final float BATTERY_LOW_THRESHOLD;
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "BatteryNotLowTracker"
        // field-ref: androidx.work.impl.constraints.trackers.BatteryNotLowTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
    }
    public getInitialState():java.lang.Boolean {
        // registers=7, insnsUnits=69, instructions=38, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "getInitialState - null intent received"
        // const-string: "status"
        // const-string: "level"
        // const-string: "scale"
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BatteryNotLowTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.BatteryNotLowTracker->TAG:java.lang.String
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public getInitialState():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.constraints.trackers.BatteryNotLowTracker.getInitialState():java.lang.Boolean
    }
    public getIntentFilter():android.content.IntentFilter {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "android.intent.action.BATTERY_OKAY"
        // const-string: "android.intent.action.BATTERY_LOW"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
    }
    public onBroadcastReceive(android.content.Context, android.content.Intent):void {
        // registers=8, insnsUnits=74, instructions=38, tries=0
        // const-string: "Received %s"
        // const-string: "android.intent.action.BATTERY_OKAY"
        // const-string: "android.intent.action.BATTERY_LOW"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BatteryNotLowTracker->TAG:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryNotLowTracker.setState(java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryNotLowTracker.setState(java.lang.Object):void
    }
}
