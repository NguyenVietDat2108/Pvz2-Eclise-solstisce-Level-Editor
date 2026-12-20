package androidx.browser.customtabs;
// SourceFile: CustomTabsClient.java from classes.dex
final class CustomTabsClient$1 extends androidx.browser.customtabs.CustomTabsServiceConnection {
    final android.content.Context val$applicationContext;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsClient$1->val$applicationContext:android.content.Context
        // invoke: androidx.browser.customtabs.CustomTabsServiceConnection.<init>():void
    }
    public final onCustomTabsServiceConnected(android.content.ComponentName, androidx.browser.customtabs.CustomTabsClient):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsClient$1->val$applicationContext:android.content.Context
        // invoke: androidx.browser.customtabs.CustomTabsClient.warmup(long):boolean
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
