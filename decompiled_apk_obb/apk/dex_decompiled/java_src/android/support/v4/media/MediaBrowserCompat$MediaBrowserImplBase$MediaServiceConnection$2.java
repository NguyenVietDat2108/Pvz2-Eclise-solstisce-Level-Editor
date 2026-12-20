package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2 implements java.lang.Runnable {
    final android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection this$1;
    final android.content.ComponentName val$name;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection, android.content.ComponentName):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->val$name:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=107, instructions=50, tries=0
        // const-string: "MediaServiceConnection.onServiceDisconnected name="
        // const-string: " this="
        // const-string: " mServiceConnection="
        // const-string: "MediaBrowserCompat"
        // const-string: "onServiceDisconnected"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->val$name:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection$2->this$1:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallback:android.support.v4.media.MediaBrowserCompat$ConnectionCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection.isCurrent(java.lang.String):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.setCallbacksMessenger(android.os.Messenger):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback.onConnectionSuspended():void
    }
}
