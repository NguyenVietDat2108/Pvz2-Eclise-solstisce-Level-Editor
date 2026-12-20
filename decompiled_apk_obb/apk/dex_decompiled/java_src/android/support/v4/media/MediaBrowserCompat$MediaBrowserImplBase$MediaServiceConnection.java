package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection implements android.content.ServiceConnection {
    final android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase this$0;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // invoke: java.lang.Object.<init>():void
    }
    private postOrRun(java.lang.Runnable):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Runnable.run():void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
    }
    isCurrent(java.lang.String):boolean {
        // registers=4, insnsUnits=84, instructions=40, tries=0
        // const-string: " for "
        // const-string: " with mServiceConnection="
        // const-string: " this="
        // const-string: "MediaBrowserCompat"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$1.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection, android.content.ComponentName, android.os.IBinder):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection.postOrRun(java.lang.Runnable):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection, android.content.ComponentName):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection.postOrRun(java.lang.Runnable):void
    }
}
