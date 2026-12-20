package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21 this$1;
    final android.os.Bundle val$options;
    final java.lang.String val$parentId;
    final androidx.media.MediaSessionManager$RemoteUserInfo val$remoteUserInfo;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$remoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$options:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=48, instructions=25, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$remoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$4->val$options:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.equals(java.lang.Object):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.notifyChildrenChangedForCompatOnHandler(androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle):void
    }
}
