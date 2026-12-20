package androidx.work.impl.constraints.controllers;
// SourceFile: BatteryNotLowController.java from classes.dex
public class BatteryNotLowController extends androidx.work.impl.constraints.controllers.ConstraintController {
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getInstance(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.work.impl.constraints.trackers.Trackers
        // invoke: androidx.work.impl.constraints.trackers.Trackers.getBatteryNotLowTracker():androidx.work.impl.constraints.trackers.BatteryNotLowTracker
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.<init>(androidx.work.impl.constraints.trackers.ConstraintTracker):void
    }
    hasConstraint(androidx.work.impl.model.WorkSpec):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
    }
    isConstrained(java.lang.Boolean):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    isConstrained(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Boolean
        // invoke: androidx.work.impl.constraints.controllers.BatteryNotLowController.isConstrained(java.lang.Boolean):boolean
    }
}
