package androidx.work.impl.background.systemalarm;
// SourceFile: ConstraintProxyUpdateReceiver.java from classes.dex
class ConstraintProxyUpdateReceiver$1 implements java.lang.Runnable {
    final androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver this$0;
    final android.content.Context val$context;
    final android.content.Intent val$intent;
    final android.content.BroadcastReceiver$PendingResult val$pendingResult;

    <init>(androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver, android.content.Intent, android.content.Context, android.content.BroadcastReceiver$PendingResult):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->this$0:androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$intent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$pendingResult:android.content.BroadcastReceiver$PendingResult
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=12, insnsUnits=121, instructions=61, tries=1
        // const-string: "KEY_BATTERY_NOT_LOW_PROXY_ENABLED"
        // const-string: "KEY_BATTERY_CHARGING_PROXY_ENABLED"
        // const-string: "KEY_STORAGE_NOT_LOW_PROXY_ENABLED"
        // const-string: "KEY_NETWORK_STATE_PROXY_ENABLED"
        // const-string: "Updating proxies: BatteryNotLowProxy enabled (%s), BatteryChargingProxy enabled (%s), StorageNotLowProxy (%s), NetworkStateProxy enabled (%s)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxy$BatteryNotLowProxy
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxy$BatteryChargingProxy
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxy$StorageNotLowProxy
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxy$NetworkStateProxy
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$intent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$intent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$intent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$intent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$pendingResult:android.content.BroadcastReceiver$PendingResult
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1->val$pendingResult:android.content.BroadcastReceiver$PendingResult
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
    }
}
