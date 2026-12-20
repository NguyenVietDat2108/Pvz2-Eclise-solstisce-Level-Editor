package androidx.browser.customtabs;
// SourceFile: CustomTabsSession.java from classes.dex
public final class CustomTabsSession {
    private static final java.lang.String TAG;
    private final android.support.customtabs.ICustomTabsCallback mCallback;
    private final android.content.ComponentName mComponentName;
    private final java.lang.Object mLock;
    private final android.support.customtabs.ICustomTabsService mService;

    <init>(android.support.customtabs.ICustomTabsService, android.support.customtabs.ICustomTabsCallback, android.content.ComponentName):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mLock:java.lang.Object
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mComponentName:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public static createMockSessionForTesting(android.content.ComponentName):androidx.browser.customtabs.CustomTabsSession {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSession
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken$MockCallback
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken$MockCallback.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsSession.<init>(android.support.customtabs.ICustomTabsService, android.support.customtabs.ICustomTabsCallback, android.content.ComponentName):void
    }
    getBinder():android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
    }
    getComponentName():android.content.ComponentName {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mComponentName:android.content.ComponentName
    }
    public mayLaunchUrl(android.net.Uri, android.os.Bundle, java.util.List):boolean {
        // registers=6, insnsUnits=11, instructions=7, tries=1
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsService.mayLaunchUrl(android.support.customtabs.ICustomTabsCallback, android.net.Uri, android.os.Bundle, java.util.List):boolean
    }
    public postMessage(java.lang.String, android.os.Bundle):int {
        // registers=6, insnsUnits=20, instructions=15, tries=2
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mLock:java.lang.Object
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsService.postMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):int
    }
    public requestPostMessageChannel(android.net.Uri):boolean {
        // registers=4, insnsUnits=11, instructions=7, tries=1
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsService.requestPostMessageChannel(android.support.customtabs.ICustomTabsCallback, android.net.Uri):boolean
    }
    public setActionButton(android.graphics.Bitmap, java.lang.String):boolean {
        // registers=5, insnsUnits=36, instructions=17, tries=1
        // const-string: "android.support.customtabs.customaction.ICON"
        // const-string: "android.support.customtabs.customaction.DESCRIPTION"
        // const-string: "android.support.customtabs.extra.ACTION_BUTTON_BUNDLE"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.customtabs.ICustomTabsService.updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean
    }
    public setSecondaryToolbarViews(android.widget.RemoteViews, int[], android.app.PendingIntent):boolean {
        // registers=6, insnsUnits=31, instructions=15, tries=1
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS"
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS_VIEW_IDS"
        // const-string: "android.support.customtabs.extra.EXTRA_REMOTEVIEWS_PENDINGINTENT"
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putIntArray(java.lang.String, int[]):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.customtabs.ICustomTabsService.updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean
    }
    public setToolbarItem(int, android.graphics.Bitmap, java.lang.String):boolean {
        // registers=6, insnsUnits=41, instructions=19, tries=1
        // const-string: "android.support.customtabs.customaction.ID"
        // const-string: "android.support.customtabs.customaction.ICON"
        // const-string: "android.support.customtabs.customaction.DESCRIPTION"
        // const-string: "android.support.customtabs.extra.ACTION_BUTTON_BUNDLE"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.customtabs.ICustomTabsService.updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean
    }
    public validateRelationship(int, android.net.Uri, android.os.Bundle):boolean {
        // registers=7, insnsUnits=18, instructions=12, tries=1
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mService:android.support.customtabs.ICustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsSession->mCallback:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsService.validateRelationship(android.support.customtabs.ICustomTabsCallback, int, android.net.Uri, android.os.Bundle):boolean
    }
}
