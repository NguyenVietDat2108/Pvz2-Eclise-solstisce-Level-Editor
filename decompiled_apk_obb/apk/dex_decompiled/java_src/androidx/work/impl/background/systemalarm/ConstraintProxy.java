package androidx.work.impl.background.systemalarm;
// SourceFile: ConstraintProxy.java from classes.dex
abstract class ConstraintProxy extends android.content.BroadcastReceiver {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ConstraintProxy"
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxy->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    static updateAll(android.content.Context, java.util.List):void {
        // registers=9, insnsUnits=66, instructions=39, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.NetworkType->NOT_REQUIRED:androidx.work.NetworkType
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: androidx.work.Constraints.requiresCharging():boolean
        // invoke: androidx.work.Constraints.requiresStorageNotLow():boolean
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
        // invoke: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver.newConstraintProxyUpdateIntent(android.content.Context, boolean, boolean, boolean, boolean):android.content.Intent
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=7, insnsUnits=31, instructions=16, tries=0
        // const-string: "onReceive : %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxy->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createConstraintsChangedIntent(android.content.Context):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
}
