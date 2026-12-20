package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl$6 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl this$1;
    final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks val$callbacks;
    final int val$pid;
    final java.lang.String val$pkg;
    final android.os.Bundle val$rootHints;
    final int val$uid;

    <init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$pid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$rootHints:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=57, instructions=28, tries=1
        // const-string: "MBServiceCompat"
        // const-string: "IBinder is already dead."
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$pid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$ConnectionRecord.<init>(androidx.media.MediaBrowserServiceCompat, java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.IBinder.linkToDeath(android.os.IBinder$DeathRecipient, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
