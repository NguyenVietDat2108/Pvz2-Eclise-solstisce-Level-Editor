package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl$8 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl this$1;
    final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks val$callbacks;
    final android.os.Bundle val$extras;
    final java.lang.String val$query;
    final android.support.v4.os.ResultReceiver val$receiver;

    <init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$query:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$extras:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=59, instructions=28, tries=0
        // const-string: "search for callback that isn't registered query="
        // const-string: "MBServiceCompat"
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$query:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$query:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$extras:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat.performSearch(java.lang.String, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.support.v4.os.ResultReceiver):void
    }
}
