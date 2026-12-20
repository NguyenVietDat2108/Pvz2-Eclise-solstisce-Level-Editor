package androidx.work.impl.constraints.controllers;
// SourceFile: NetworkNotRoamingController.java from classes.dex
public class NetworkNotRoamingController extends androidx.work.impl.constraints.controllers.ConstraintController {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "NetworkNotRoamingCtrlr"
        // field-ref: androidx.work.impl.constraints.controllers.NetworkNotRoamingController->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getInstance(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.work.impl.constraints.trackers.Trackers
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getNetworkStateTracker():androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.<init>(androidx.work.impl.constraints.trackers.ConstraintTracker):void
    }
    hasConstraint(androidx.work.impl.model.WorkSpec):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.NetworkType->NOT_ROAMING:androidx.work.NetworkType
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
    }
    isConstrained(androidx.work.impl.constraints.NetworkState):boolean {
        // registers=7, insnsUnits=42, instructions=24, tries=0
        // const-string: "Not-roaming network constraint is not supported before API 24, only checking for connected state."
        // type-ref: java.lang.Throwable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.constraints.controllers.NetworkNotRoamingController->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.NetworkState.isConnected():boolean
        // invoke: androidx.work.impl.constraints.NetworkState.isConnected():boolean
        // invoke: androidx.work.impl.constraints.NetworkState.isNotRoaming():boolean
    }
    isConstrained(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.work.impl.constraints.NetworkState
        // invoke: androidx.work.impl.constraints.controllers.NetworkNotRoamingController.isConstrained(androidx.work.impl.constraints.NetworkState):boolean
    }
}
