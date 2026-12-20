package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
class AppCompatDelegateImpl$AutoTimeNightModeManager extends androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager {
    private final androidx.appcompat.app.TwilightManager mTwilightManager;
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl, androidx.appcompat.app.TwilightManager):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager->mTwilightManager:androidx.appcompat.app.TwilightManager
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl$AutoNightModeManager.<init>(androidx.appcompat.app.AppCompatDelegateImpl):void
    }
    createIntentFilterForBroadcastReceiver():android.content.IntentFilter {
        // registers=3, insnsUnits=21, instructions=9, tries=0
        // const-string: "android.intent.action.TIME_SET"
        // const-string: "android.intent.action.TIMEZONE_CHANGED"
        // const-string: "android.intent.action.TIME_TICK"
        // type-ref: android.content.IntentFilter
        // invoke: android.content.IntentFilter.<init>():void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
    }
    public getApplyableNightMode():int {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager->mTwilightManager:androidx.appcompat.app.TwilightManager
        // invoke: androidx.appcompat.app.TwilightManager.isNight():boolean
    }
    public onChange():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$AutoTimeNightModeManager->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.applyDayNight():boolean
    }
}
