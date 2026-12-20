package androidx.browser.customtabs;
// SourceFile: PostMessageServiceConnection.java from classes.dex
public abstract class PostMessageServiceConnection implements android.content.ServiceConnection {
    private final java.lang.Object mLock;
    private android.support.customtabs.IPostMessageService mService;
    private final android.support.customtabs.ICustomTabsCallback mSessionBinder;

    public <init>(androidx.browser.customtabs.CustomTabsSessionToken):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mLock:java.lang.Object
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mSessionBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.browser.customtabs.CustomTabsSessionToken.getCallbackBinder():android.os.IBinder
        // invoke: android.support.customtabs.ICustomTabsCallback$Stub.asInterface(android.os.IBinder):android.support.customtabs.ICustomTabsCallback
    }
    public bindSessionToPostMessageService(android.content.Context, java.lang.String):boolean {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.content.Intent
        // type-ref: androidx.browser.customtabs.PostMessageService
        // invoke: android.content.Intent.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    public final notifyMessageChannelReady(android.os.Bundle):boolean {
        // registers=6, insnsUnits=25, instructions=18, tries=2
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mLock:java.lang.Object
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mSessionBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.IPostMessageService.onMessageChannelReady(android.support.customtabs.ICustomTabsCallback, android.os.Bundle):void
    }
    public onPostMessageServiceConnected():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPostMessageServiceDisconnected():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // invoke: android.support.customtabs.IPostMessageService$Stub.asInterface(android.os.IBinder):android.support.customtabs.IPostMessageService
        // invoke: androidx.browser.customtabs.PostMessageServiceConnection.onPostMessageServiceConnected():void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // invoke: androidx.browser.customtabs.PostMessageServiceConnection.onPostMessageServiceDisconnected():void
    }
    public final postMessage(java.lang.String, android.os.Bundle):boolean {
        // registers=7, insnsUnits=25, instructions=18, tries=2
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mLock:java.lang.Object
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mService:android.support.customtabs.IPostMessageService
        // field-ref: androidx.browser.customtabs.PostMessageServiceConnection->mSessionBinder:android.support.customtabs.ICustomTabsCallback
        // invoke: android.support.customtabs.IPostMessageService.onPostMessage(android.support.customtabs.ICustomTabsCallback, java.lang.String, android.os.Bundle):void
    }
    public unbindFromContext(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
}
