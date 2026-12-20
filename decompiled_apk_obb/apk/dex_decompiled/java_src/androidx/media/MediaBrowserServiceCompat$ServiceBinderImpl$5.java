package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl$5 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl this$1;
    final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks val$callbacks;
    final java.lang.String val$mediaId;
    final android.support.v4.os.ResultReceiver val$receiver;

    <init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.support.v4.os.ResultReceiver):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$mediaId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: "getMediaItem for callback that isn't registered id="
        // const-string: "MBServiceCompat"
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$mediaId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->this$1:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$mediaId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat.performLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, android.support.v4.os.ResultReceiver):void
    }
}
