package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$1 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat this$0;
    final androidx.media.MediaBrowserServiceCompat$ConnectionRecord val$connection;
    final android.os.Bundle val$notifyChildrenChangedOptions;
    final java.lang.String val$parentId;
    final android.os.Bundle val$subscribeOptions;

    <init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle, android.os.Bundle):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$subscribeOptions:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$notifyChildrenChangedOptions:android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.List
        // invoke: androidx.media.MediaBrowserServiceCompat$1.onResultSent(java.util.List):void
    }
    onResultSent(java.util.List):void {
        // registers=7, insnsUnits=126, instructions=58, tries=1
        // const-string: "MBServiceCompat"
        // const-string: "Not sending onLoadChildren result for connection that has been disconnected. pkg="
        // const-string: " id="
        // const-string: "Calling onLoadChildren() failed for id="
        // const-string: " package="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat->DEBUG:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$subscribeOptions:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$subscribeOptions:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$notifyChildrenChangedOptions:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$1->val$connection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pkg:java.lang.String
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.asBinder():android.os.IBinder
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat$1.getFlags():int
        // invoke: androidx.media.MediaBrowserServiceCompat.applyOptions(java.util.List, android.os.Bundle):java.util.List
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacks.onLoadChildren(java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
}
