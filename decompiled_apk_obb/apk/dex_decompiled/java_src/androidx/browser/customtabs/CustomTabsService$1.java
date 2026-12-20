package androidx.browser.customtabs;
// SourceFile: CustomTabsService.java from classes.dex
class CustomTabsService$1 extends android.support.customtabs.ICustomTabsService$Stub {
    final androidx.browser.customtabs.CustomTabsService this$0;

    <init>(androidx.browser.customtabs.CustomTabsService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: android.support.customtabs.ICustomTabsService$Stub.<init>():void
    }
    public extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsService.extraCommand(java.lang.String, android.os.Bundle):android.os.Bundle
    }
    public mayLaunchUrl(android.support.customtabs.ICustomTabsCallback, android.net.Uri, android.os.Bundle, java.util.List):boolean {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService.mayLaunchUrl(androidx.browser.customtabs.CustomTabsSessionToken, android.net.Uri, android.os.Bundle, java.util.List):boolean
    }
    public newSession(android.support.customtabs.ICustomTabsCallback):boolean {
        // registers=7, insnsUnits=46, instructions=25, tries=5
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // type-ref: androidx.browser.customtabs.CustomTabsService$1$1
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // field-ref: androidx.browser.customtabs.CustomTabsService->mDeathRecipientMap:java.util.Map
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService$1$1.<init>(androidx.browser.customtabs.CustomTabsService$1, androidx.browser.customtabs.CustomTabsSessionToken):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: android.os.IBinder.linkToDeath(android.os.IBinder$DeathRecipient, int):void
        // invoke: android.support.customtabs.ICustomTabsCallback.asBinder():android.os.IBinder
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.browser.customtabs.CustomTabsService.newSession(androidx.browser.customtabs.CustomTabsSessionToken):boolean
    }
    public postMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):int {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService.postMessage(androidx.browser.customtabs.CustomTabsSessionToken, java.lang.String, android.os.Bundle):int
    }
    public requestPostMessageChannel(android.support.customtabs.ICustomTabsCallback, android.net.Uri):boolean {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService.requestPostMessageChannel(androidx.browser.customtabs.CustomTabsSessionToken, android.net.Uri):boolean
    }
    public updateVisuals(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):boolean {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService.updateVisuals(androidx.browser.customtabs.CustomTabsSessionToken, android.os.Bundle):boolean
    }
    public validateRelationship(android.support.customtabs.ICustomTabsCallback, int, android.net.Uri, android.os.Bundle):boolean {
        // registers=7, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.browser.customtabs.CustomTabsSessionToken
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.<init>(android.support.customtabs.ICustomTabsCallback):void
        // invoke: androidx.browser.customtabs.CustomTabsService.validateRelationship(androidx.browser.customtabs.CustomTabsSessionToken, int, android.net.Uri, android.os.Bundle):boolean
    }
    public warmup(long):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.CustomTabsService$1->this$0:androidx.browser.customtabs.CustomTabsService
        // invoke: androidx.browser.customtabs.CustomTabsService.warmup(long):boolean
    }
}
