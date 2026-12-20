package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
abstract class AppCompatDelegateImpl$AutoNightModeManager {
    private android.content.BroadcastReceiver mReceiver;
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: java.lang.Object.<init>():void
    }
    cleanup():void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    abstract createIntentFilterForBroadcastReceiver():android.content.IntentFilter {
    }
    abstract getApplyableNightMode():int {
    }
    isListening():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
    }
    abstract onChange():void {
    }
    setup():void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager$1
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager->mReceiver:android.content.BroadcastReceiver
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.cleanup():void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.createIntentFilterForBroadcastReceiver():android.content.IntentFilter
        // invoke: android.content.IntentFilter.countActions():int
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager$1.<init>(androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
}
