package androidx.browser.customtabs;
// SourceFile: CustomTabsClient.java from classes.dex
class CustomTabsClient$2 extends android.support.customtabs.ICustomTabsCallback$Stub {
    private android.os.Handler mHandler;
    final androidx.browser.customtabs.CustomTabsClient this$0;
    final androidx.browser.customtabs.CustomTabsCallback val$callback;

    <init>(androidx.browser.customtabs.CustomTabsClient, androidx.browser.customtabs.CustomTabsCallback):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->this$0:androidx.browser.customtabs.CustomTabsClient
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public extraCallback(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2$2
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: androidx.browser.customtabs.CustomTabsClient$2$2.<init>(androidx.browser.customtabs.CustomTabsClient$2, java.lang.String, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public onMessageChannelReady(android.os.Bundle):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2$3
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: androidx.browser.customtabs.CustomTabsClient$2$3.<init>(androidx.browser.customtabs.CustomTabsClient$2, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public onNavigationEvent(int, android.os.Bundle):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2$1
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: androidx.browser.customtabs.CustomTabsClient$2$1.<init>(androidx.browser.customtabs.CustomTabsClient$2, int, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public onPostMessage(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2$4
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: androidx.browser.customtabs.CustomTabsClient$2$4.<init>(androidx.browser.customtabs.CustomTabsClient$2, java.lang.String, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void {
        // registers=13, insnsUnits=22, instructions=14, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsClient$2$5
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->mHandler:android.os.Handler
        // invoke: androidx.browser.customtabs.CustomTabsClient$2$5.<init>(androidx.browser.customtabs.CustomTabsClient$2, int, android.net.Uri, boolean, android.os.Bundle):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
