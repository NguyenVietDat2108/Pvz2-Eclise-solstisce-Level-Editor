package androidx.work.impl.constraints.trackers;
// SourceFile: Trackers.java from classes.dex
public class Trackers {
    private static androidx.work.impl.constraints.trackers.Trackers sInstance;
    private androidx.work.impl.constraints.trackers.BatteryChargingTracker mBatteryChargingTracker;
    private androidx.work.impl.constraints.trackers.BatteryNotLowTracker mBatteryNotLowTracker;
    private androidx.work.impl.constraints.trackers.NetworkStateTracker mNetworkStateTracker;
    private androidx.work.impl.constraints.trackers.StorageNotLowTracker mStorageNotLowTracker;

    private <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=4, insnsUnits=36, instructions=16, tries=0
        // type-ref: androidx.work.impl.constraints.trackers.BatteryChargingTracker
        // type-ref: androidx.work.impl.constraints.trackers.BatteryNotLowTracker
        // type-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker
        // type-ref: androidx.work.impl.constraints.trackers.StorageNotLowTracker
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mBatteryChargingTracker:androidx.work.impl.constraints.trackers.BatteryChargingTracker
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mBatteryNotLowTracker:androidx.work.impl.constraints.trackers.BatteryNotLowTracker
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mNetworkStateTracker:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mStorageNotLowTracker:androidx.work.impl.constraints.trackers.StorageNotLowTracker
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.constraints.trackers.BatteryChargingTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.trackers.BatteryNotLowTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.trackers.StorageNotLowTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
    }
    public static getInstance(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.work.impl.constraints.trackers.Trackers {
        // registers=4, insnsUnits=21, instructions=13, tries=1
        // type-ref: androidx.work.impl.constraints.trackers.Trackers
        // type-ref: androidx.work.impl.constraints.trackers.Trackers
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->sInstance:androidx.work.impl.constraints.trackers.Trackers
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->sInstance:androidx.work.impl.constraints.trackers.Trackers
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->sInstance:androidx.work.impl.constraints.trackers.Trackers
        // invoke: androidx.work.impl.constraints.trackers.Trackers.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
    }
    public static setInstance(androidx.work.impl.constraints.trackers.Trackers):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: androidx.work.impl.constraints.trackers.Trackers
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->sInstance:androidx.work.impl.constraints.trackers.Trackers
    }
    public getBatteryChargingTracker():androidx.work.impl.constraints.trackers.BatteryChargingTracker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mBatteryChargingTracker:androidx.work.impl.constraints.trackers.BatteryChargingTracker
    }
    public getBatteryNotLowTracker():androidx.work.impl.constraints.trackers.BatteryNotLowTracker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mBatteryNotLowTracker:androidx.work.impl.constraints.trackers.BatteryNotLowTracker
    }
    public getNetworkStateTracker():androidx.work.impl.constraints.trackers.NetworkStateTracker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mNetworkStateTracker:androidx.work.impl.constraints.trackers.NetworkStateTracker
    }
    public getStorageNotLowTracker():androidx.work.impl.constraints.trackers.StorageNotLowTracker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.Trackers->mStorageNotLowTracker:androidx.work.impl.constraints.trackers.StorageNotLowTracker
    }
}
