package androidx.work.impl.constraints.trackers;
// SourceFile: BatteryChargingTracker.java from classes.dex
public class BatteryChargingTracker extends androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "BatteryChrgTracker"
        // field-ref: androidx.work.impl.constraints.trackers.BatteryChargingTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.constraints.trackers.BroadcastReceiverConstraintTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
    }
    private isBatteryChangedIntentCharging(android.content.Intent):boolean {
        // registers=6, insnsUnits=33, instructions=21, tries=0
        // const-string: "status"
        // const-string: "plugged"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
    }
    public getInitialState():java.lang.Boolean {
        // registers=6, insnsUnits=40, instructions=21, tries=0
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "getInitialState - null intent received"
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BatteryChargingTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.BatteryChargingTracker->TAG:java.lang.String
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.isBatteryChangedIntentCharging(android.content.Intent):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public getInitialState():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.getInitialState():java.lang.Boolean
    }
    public getIntentFilter():android.content.IntentFilter {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // const-string: "android.os.action.CHARGING"
        // const-string: "android.os.action.DISCHARGING"
        // const-string: "android.intent.action.ACTION_POWER_CONNECTED"
        // const-string: "android.intent.action.ACTION_POWER_DISCONNECTED"
        // type-ref: android.content.IntentFilter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
    }
    public onBroadcastReceive(android.content.Context, android.content.Intent):void {
        // registers=8, insnsUnits=152, instructions=68, tries=0
        // const-string: "Received %s"
        // const-string: "android.intent.action.ACTION_POWER_CONNECTED"
        // const-string: "android.os.action.CHARGING"
        // const-string: "android.os.action.DISCHARGING"
        // const-string: "android.intent.action.ACTION_POWER_DISCONNECTED"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.BatteryChargingTracker->TAG:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.setState(java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.setState(java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.setState(java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.setState(java.lang.Object):void
    }
}
