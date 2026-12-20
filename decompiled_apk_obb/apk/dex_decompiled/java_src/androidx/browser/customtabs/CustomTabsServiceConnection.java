package androidx.browser.customtabs;
// SourceFile: CustomTabsServiceConnection.java from classes.dex
public abstract class CustomTabsServiceConnection implements android.content.ServiceConnection {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract onCustomTabsServiceConnected(android.content.ComponentName, androidx.browser.customtabs.CustomTabsClient):void {
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsServiceConnection$1
        // invoke: android.support.customtabs.ICustomTabsService$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsServiceConnection$1.<init>(androidx.browser.customtabs.CustomTabsServiceConnection, android.support.customtabs.ICustomTabsService, android.content.ComponentName):void
        // invoke: androidx.browser.customtabs.CustomTabsServiceConnection.onCustomTabsServiceConnected(android.content.ComponentName, androidx.browser.customtabs.CustomTabsClient):void
    }
}
