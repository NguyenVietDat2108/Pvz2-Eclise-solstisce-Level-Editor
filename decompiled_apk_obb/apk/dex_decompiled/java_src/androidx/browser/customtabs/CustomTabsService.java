package androidx.browser.customtabs;
// SourceFile: CustomTabsService.java from classes.dex
public abstract class CustomTabsService extends android.app.Service {
    public static final java.lang.String ACTION_CUSTOM_TABS_CONNECTION;
    public static final java.lang.String KEY_URL;
    public static final int RELATION_HANDLE_ALL_URLS;
    public static final int RELATION_USE_AS_ORIGIN;
    public static final int RESULT_FAILURE_DISALLOWED;
    public static final int RESULT_FAILURE_MESSAGING_ERROR;
    public static final int RESULT_FAILURE_REMOTE_ERROR;
    public static final int RESULT_SUCCESS;
    private android.support.customtabs.ICustomTabsService$Stub mBinder;
    final java.util.Map mDeathRecipientMap;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.browser.customtabs.CustomTabsService$1
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // field-ref: androidx.browser.customtabs.CustomTabsService->mBinder:android.support.customtabs.ICustomTabsService$Stub
        // invoke: android.app.Service.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsService$1.<init>(androidx.browser.customtabs.CustomTabsService):void
    }
    protected cleanUpSession(androidx.browser.customtabs.CustomTabsSessionToken):boolean {
        // registers=5, insnsUnits=31, instructions=19, tries=3
        // type-ref: android.os.IBinder$DeathRecipient
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.getCallbackBinder():android.os.IBinder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.IBinder.unlinkToDeath(android.os.IBinder$DeathRecipient, int):boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    protected abstract extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle {
    }
    protected abstract mayLaunchUrl(androidx.browser.customtabs.CustomTabsSessionToken, android.net.Uri, android.os.Bundle, java.util.List):boolean {
    }
    protected abstract newSession(androidx.browser.customtabs.CustomTabsSessionToken):boolean {
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService->mBinder:android.support.customtabs.ICustomTabsService$Stub
    }
    protected abstract postMessage(androidx.browser.customtabs.CustomTabsSessionToken, java.lang.String, android.os.Bundle):int {
    }
    protected abstract requestPostMessageChannel(androidx.browser.customtabs.CustomTabsSessionToken, android.net.Uri):boolean {
    }
    protected abstract updateVisuals(androidx.browser.customtabs.CustomTabsSessionToken, android.os.Bundle):boolean {
    }
    protected abstract validateRelationship(androidx.browser.customtabs.CustomTabsSessionToken, int, android.net.Uri, android.os.Bundle):boolean {
    }
    protected abstract warmup(long):boolean {
    }
}
