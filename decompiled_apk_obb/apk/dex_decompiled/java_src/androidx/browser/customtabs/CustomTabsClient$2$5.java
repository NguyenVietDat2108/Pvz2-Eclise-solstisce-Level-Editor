package androidx.browser.customtabs;
// SourceFile: CustomTabsClient.java from classes.dex
class CustomTabsClient$2$5 implements java.lang.Runnable {
    final androidx.browser.customtabs.CustomTabsClient$2 this$1;
    final android.os.Bundle val$extras;
    final int val$relation;
    final android.net.Uri val$requestedOrigin;
    final boolean val$result;

    <init>(androidx.browser.customtabs.CustomTabsClient$2, int, android.net.Uri, boolean, android.os.Bundle):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->this$1:androidx.browser.customtabs.CustomTabsClient$2
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$relation:int
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$requestedOrigin:android.net.Uri
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$result:boolean
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$extras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->this$1:androidx.browser.customtabs.CustomTabsClient$2
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2->val$callback:androidx.browser.customtabs.CustomTabsCallback
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$relation:int
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$requestedOrigin:android.net.Uri
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$result:boolean
        // field-ref: androidx.browser.customtabs.CustomTabsClient$2$5->val$extras:android.os.Bundle
        // invoke: androidx.browser.customtabs.CustomTabsCallback.onRelationshipValidationResult(int, android.net.Uri, boolean, android.os.Bundle):void
    }
}
