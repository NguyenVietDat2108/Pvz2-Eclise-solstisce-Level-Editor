package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ConnectionRecord implements android.os.IBinder$DeathRecipient {
    public final androidx.media.MediaSessionManager$RemoteUserInfo browserInfo;
    public final androidx.media.MediaBrowserServiceCompat$ServiceCallbacks callbacks;
    public final int pid;
    public final java.lang.String pkg;
    public androidx.media.MediaBrowserServiceCompat$BrowserRoot root;
    public final android.os.Bundle rootHints;
    public final java.util.HashMap subscriptions;
    final androidx.media.MediaBrowserServiceCompat this$0;
    public final int uid;

    <init>(androidx.media.MediaBrowserServiceCompat, java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=7, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.util.HashMap
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->subscriptions:java.util.HashMap
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pkg:java.lang.String
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->pid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->uid:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->rootHints:android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->callbacks:androidx.media.MediaBrowserServiceCompat$ServiceCallbacks
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(java.lang.String, int, int):void
    }
    public binderDied():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord$1
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ConnectionRecord$1.<init>(androidx.media.MediaBrowserServiceCompat$ConnectionRecord):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
}
