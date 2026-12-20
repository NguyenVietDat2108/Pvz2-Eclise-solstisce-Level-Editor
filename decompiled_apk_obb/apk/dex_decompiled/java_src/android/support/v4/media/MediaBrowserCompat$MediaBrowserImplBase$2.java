package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplBase$2 implements java.lang.Runnable {
    final android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase this$0;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=74, instructions=34, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "RemoteException during connect for "
        // const-string: "disconnect..."
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.disconnect(android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.forceCloseConnection():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
    }
}
