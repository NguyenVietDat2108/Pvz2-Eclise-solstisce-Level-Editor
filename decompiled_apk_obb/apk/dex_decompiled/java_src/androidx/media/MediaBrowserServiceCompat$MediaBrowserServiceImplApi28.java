package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi28 extends androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26 {
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi26.<init>(androidx.media.MediaBrowserServiceCompat):void
    }
    public getCurrentBrowserInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mCurConnection:androidx.media.MediaBrowserServiceCompat$ConnectionRecord
        // field-ref: androidx.media.MediaBrowserServiceCompat$ConnectionRecord->browserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi28->mServiceObj:java.lang.Object
        // invoke: android.service.media.MediaBrowserService.getCurrentBrowserInfo():android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(android.media.session.MediaSessionManager$RemoteUserInfo):void
    }
}
