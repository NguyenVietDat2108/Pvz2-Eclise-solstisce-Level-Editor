package androidx.browser.customtabs;
// SourceFile: CustomTabsSessionToken.java from classes.dex
public class CustomTabsSessionToken {
    private static final java.lang.String TAG;
    private final androidx.browser.customtabs.CustomTabsCallback mCallback;
    final android.support.customtabs.ICustomTabsCallback mCallbackBinder;

    <init>(android.support.customtabs.ICustomTabsCallback):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken$1
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallback:androidx.browser.customtabs.CustomTabsCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken$1.<init>(androidx.browser.customtabs.CustomTabsSessionToken):void
    }
    public static createMockSessionTokenForTesting():androidx.browser.customtabs.CustomTabsSessionToken {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken$MockCallback
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken$MockCallback.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
    }
    public static getSessionTokenFromIntent(android.content.Intent):androidx.browser.customtabs.CustomTabsSessionToken {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // const-string: "android.support.customtabs.extra.SESSION"
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.getCallbackBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getCallback():androidx.browser.customtabs.CustomTabsCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallback:androidx.browser.customtabs.CustomTabsCallback
    }
    getCallbackBinder():android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.getCallbackBinder():android.os.IBinder
        // invoke: java.lang.Object.hashCode():int
    }
    public isAssociatedWith(androidx.browser.customtabs.CustomTabsSession):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: androidx.browser.customtabs.CustomTabsSession.getBinder():android.os.IBinder
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
}
