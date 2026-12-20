package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21 this$1;
    final android.os.Bundle val$options;
    final java.lang.String val$parentId;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->val$options:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // type-ref: android.os.IBinder
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$3->val$options:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.notifyChildrenChangedForCompatOnHandler(androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle):void
    }
}
