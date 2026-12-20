package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$AutoBatteryNightModeManager extends androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager {
    private final android.os.PowerManager mPowerManager;
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl, android.content.Context):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "power"
        // type-ref: android.os.PowerManager
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager->mPowerManager:android.os.PowerManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    createIntentFilterForBroadcastReceiver():android.content.IntentFilter {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "android.os.action.POWER_SAVE_MODE_CHANGED"
        // type-ref: android.content.IntentFilter
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
    }
    public getApplyableNightMode():int {
        // registers=4, insnsUnits=17, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager->mPowerManager:android.os.PowerManager
        // invoke: android.os.PowerManager.isPowerSaveMode():boolean
    }
    public onChange():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoBatteryNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight():boolean
    }
}
