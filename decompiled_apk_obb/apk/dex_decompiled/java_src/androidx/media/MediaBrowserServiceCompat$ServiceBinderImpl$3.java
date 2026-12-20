package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl$3 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl this$1;
    final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks val$callbacks;
    final java.lang.String val$id;
    final android.os.Bundle val$options;
    final android.os.IBinder val$token;

    <init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.IBinder, android.os.Bundle):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$id:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$token:android.os.IBinder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$options:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=59, instructions=28, tries=0
        // const-string: "addSubscription for callback that isn't registered id="
        // const-string: "MBServiceCompat"
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$id:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$id:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$token:android.os.IBinder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3->val$options:android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat.addSubscription(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.os.IBinder, android.os.Bundle):void
    }
}
