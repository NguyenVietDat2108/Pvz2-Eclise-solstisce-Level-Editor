package androidx.browser.customtabs;
// SourceFile: CustomTabsService.java from classes.dex
class CustomTabsService$1$1 implements android.os.IBinder$DeathRecipient {
    final androidx.browser.customtabs.CustomTabsService$1 this$1;
    final androidx.browser.customtabs.CustomTabsSessionToken val$sessionToken;

    <init>(androidx.browser.customtabs.CustomTabsService$1, androidx.browser.customtabs.CustomTabsSessionToken):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService$1$1->this$1:androidx.browser.customtabs.CustomTabsService$1
        // field-ref: androidx.browser.customtabs.CustomTabsService$1$1->val$sessionToken:androidx.browser.customtabs.CustomTabsSessionToken
        // invoke: java.lang.Object.<init>():void
    }
    public binderDied():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService$1$1->this$1:androidx.browser.customtabs.CustomTabsService$1
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsService$1$1->val$sessionToken:androidx.browser.customtabs.CustomTabsSessionToken
        // invoke: androidx.browser.customtabs.CustomTabsService.cleanUpSession(androidx.browser.customtabs.CustomTabsSessionToken):boolean
    }
}
