package androidx.work.impl.constraints.controllers;
// SourceFile: NetworkConnectedController.java from classes.dex
public class NetworkConnectedController extends androidx.work.impl.constraints.controllers.ConstraintController {
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getInstance(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.work.impl.constraints.trackers.Trackers
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getNetworkStateTracker():androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.<init>(androidx.work.impl.constraints.trackers.ConstraintTracker):void
    }
    hasConstraint(androidx.work.impl.model.WorkSpec):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.NetworkType->CONNECTED:androidx.work.NetworkType
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
    }
    isConstrained(androidx.work.impl.constraints.NetworkState):boolean {
        // registers=5, insnsUnits=28, instructions=17, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.work.impl.constraints.NetworkState.isConnected():boolean
        // invoke: androidx.work.impl.constraints.NetworkState.isValidated():boolean
        // invoke: androidx.work.impl.constraints.NetworkState.isConnected():boolean
    }
    isConstrained(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.work.impl.constraints.NetworkState
        // invoke: androidx.work.impl.constraints.controllers.NetworkConnectedController.isConstrained(androidx.work.impl.constraints.NetworkState):boolean
    }
}
