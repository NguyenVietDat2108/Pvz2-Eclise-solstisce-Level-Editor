package androidx.browser.customtabs;
// SourceFile: CustomTabsSessionToken.java from classes.dex
class CustomTabsSessionToken$1 extends androidx.browser.customtabs.CustomTabsCallback {
    final androidx.browser.customtabs.CustomTabsSessionToken this$0;

    <init>(androidx.browser.customtabs.CustomTabsSessionToken):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // invoke: androidx.browser.customtabs.CustomTabsCallback.<init>():void
    }
    public extraCallback(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=8, tries=1
        // const-string: "CustomTabsSessionToken"
        // const-string: "RemoteException during ICustomTabsCallback transaction"
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.extraCallback(java.lang.String, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onMessageChannelReady(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=8, tries=1
        // const-string: "CustomTabsSessionToken"
        // const-string: "RemoteException during ICustomTabsCallback transaction"
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.onMessageChannelReady(android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onNavigationEvent(int, android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=8, tries=1
        // const-string: "CustomTabsSessionToken"
        // const-string: "RemoteException during ICustomTabsCallback transaction"
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.onNavigationEvent(int, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onPostMessage(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=8, tries=1
        // const-string: "CustomTabsSessionToken"
        // const-string: "RemoteException during ICustomTabsCallback transaction"
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.onPostMessage(java.lang.String, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void {
        // registers=6, insnsUnits=16, instructions=8, tries=1
        // const-string: "CustomTabsSessionToken"
        // const-string: "RemoteException during ICustomTabsCallback transaction"
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken$1->this$0:androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsSessionToken->mCallbackBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.ICustomTabsCallback.onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
