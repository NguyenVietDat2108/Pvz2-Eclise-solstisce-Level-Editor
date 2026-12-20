package androidx.browser.customtabs;
// SourceFile: PostMessageService.java from classes.dex
public class PostMessageService extends android.app.Service {
    private android.support.customtabs.IPostMessageService$Stub mBinder;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.browser.customtabs.PostMessageService$1
        // field-ref: androidx.browser.customtabs.PostMessageService->mBinder:android.support.customtabs.IPostMessageService$Stub
        // invoke: android.app.Service.<init>():void
        // invoke: androidx.browser.customtabs.PostMessageService$1.<init>(androidx.browser.customtabs.PostMessageService):void
    }
    public onBind(android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.browser.customtabs.PostMessageService->mBinder:android.support.customtabs.IPostMessageService$Stub
    }
}
