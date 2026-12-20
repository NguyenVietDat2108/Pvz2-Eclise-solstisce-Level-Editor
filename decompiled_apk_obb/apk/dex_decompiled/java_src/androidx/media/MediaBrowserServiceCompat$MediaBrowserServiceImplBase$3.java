package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase this$1;
    final android.os.Bundle val$options;
    final java.lang.String val$parentId;
    final androidx.media.MediaSessionManager$RemoteUserInfo val$remoteUserInfo;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase, androidx.media.MediaSessionManager$RemoteUserInfo, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$remoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$options:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=49, instructions=26, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mConnections:androidx.collection.ArrayMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$remoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$parentId:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase$3->val$options:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.equals(java.lang.Object):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplBase.notifyChildrenChangedOnHandler(androidx.media.MediaBrowserServiceCompat$ConnectionRecord, java.lang.String, android.os.Bundle):void
    }
}
