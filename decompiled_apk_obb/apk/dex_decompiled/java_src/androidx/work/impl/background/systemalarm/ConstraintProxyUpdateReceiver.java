package androidx.work.impl.background.systemalarm;
// SourceFile: ConstraintProxyUpdateReceiver.java from classes.dex
public class ConstraintProxyUpdateReceiver extends android.content.BroadcastReceiver {
    static final java.lang.String ACTION;
    static final java.lang.String KEY_BATTERY_CHARGING_PROXY_ENABLED;
    static final java.lang.String KEY_BATTERY_NOT_LOW_PROXY_ENABLED;
    static final java.lang.String KEY_NETWORK_STATE_PROXY_ENABLED;
    static final java.lang.String KEY_STORAGE_NOT_LOW_PROXY_ENABLED;
    static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ConstrntProxyUpdtRecvr"
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public static newConstraintProxyUpdateIntent(android.content.Context, boolean, boolean, boolean, boolean):android.content.Intent {
        // registers=8, insnsUnits=41, instructions=19, tries=0
        // const-string: "androidx.work.impl.background.systemalarm.UpdateProxies"
        // const-string: "KEY_BATTERY_NOT_LOW_PROXY_ENABLED"
        // const-string: "KEY_BATTERY_CHARGING_PROXY_ENABLED"
        // const-string: "KEY_STORAGE_NOT_LOW_PROXY_ENABLED"
        // const-string: "KEY_NETWORK_STATE_PROXY_ENABLED"
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=61, instructions=32, tries=0
        // const-string: "androidx.work.impl.background.systemalarm.UpdateProxies"
        // const-string: "Ignoring unknown action %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver->TAG:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver.goAsync():android.content.BroadcastReceiver$PendingResult
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver$1.<init>(androidx.work.impl.background.systemalarm.ConstraintProxyUpdateReceiver, android.content.Intent, android.content.Context, android.content.BroadcastReceiver$PendingResult):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
}
