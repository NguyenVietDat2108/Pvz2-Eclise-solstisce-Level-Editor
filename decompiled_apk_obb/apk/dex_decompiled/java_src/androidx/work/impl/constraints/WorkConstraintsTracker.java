package androidx.work.impl.constraints;
// SourceFile: WorkConstraintsTracker.java from classes.dex
public class WorkConstraintsTracker implements androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback {
    private static final java.lang.String TAG;
    private final androidx.work.impl.constraints.WorkConstraintsCallback mCallback;
    private final androidx.work.impl.constraints.controllers.ConstraintController[] mConstraintControllers;
    private final java.lang.Object mLock;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkConstraintsTracker"
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void {
        // registers=6, insnsUnits=78, instructions=39, tries=0
        // type-ref: androidx.work.impl.constraints.controllers.ConstraintController[]
        // type-ref: androidx.work.impl.constraints.controllers.BatteryChargingController
        // type-ref: androidx.work.impl.constraints.controllers.BatteryNotLowController
        // type-ref: androidx.work.impl.constraints.controllers.StorageNotLowController
        // type-ref: androidx.work.impl.constraints.controllers.NetworkConnectedController
        // type-ref: androidx.work.impl.constraints.controllers.NetworkUnmeteredController
        // type-ref: androidx.work.impl.constraints.controllers.NetworkNotRoamingController
        // type-ref: androidx.work.impl.constraints.controllers.NetworkMeteredController
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mCallback:androidx.work.impl.constraints.WorkConstraintsCallback
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.constraints.controllers.BatteryChargingController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.BatteryNotLowController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.StorageNotLowController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.NetworkConnectedController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.NetworkUnmeteredController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.NetworkNotRoamingController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.constraints.controllers.NetworkMeteredController.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.work.impl.constraints.WorkConstraintsCallback, androidx.work.impl.constraints.controllers.ConstraintController[]):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mCallback:androidx.work.impl.constraints.WorkConstraintsCallback
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public areAllConstraintsMet(java.lang.String):boolean {
        // registers=10, insnsUnits=63, instructions=39, tries=1
        // const-string: "Work %s constrained by %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->TAG:java.lang.String
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.isWorkSpecConstrained(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public onConstraintMet(java.util.List):void {
        // registers=10, insnsUnits=71, instructions=39, tries=1
        // const-string: "Constraints met for %s"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mCallback:androidx.work.impl.constraints.WorkConstraintsCallback
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.areAllConstraintsMet(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsCallback.onAllConstraintsMet(java.util.List):void
    }
    public onConstraintNotMet(java.util.List):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mCallback:androidx.work.impl.constraints.WorkConstraintsCallback
        // invoke: androidx.work.impl.constraints.WorkConstraintsCallback.onAllConstraintsNotMet(java.util.List):void
    }
    public replace(java.lang.Iterable):void {
        // registers=9, insnsUnits=53, instructions=34, tries=1
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.setCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback):void
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.replace(java.lang.Iterable):void
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.setCallback(androidx.work.impl.constraints.controllers.ConstraintController$OnConstraintUpdatedCallback):void
    }
    public reset():void {
        // registers=6, insnsUnits=24, instructions=17, tries=1
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.WorkConstraintsTracker->mConstraintControllers:androidx.work.impl.constraints.controllers.ConstraintController[]
        // invoke: androidx.work.impl.constraints.controllers.ConstraintController.reset():void
    }
}
