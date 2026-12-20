package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi28 extends android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21 {
    <init>(android.content.Context, java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.<init>(android.content.Context, java.lang.String, android.os.Bundle):void
    }
    <init>(java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.<init>(java.lang.Object):void
    }
    public final getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi28->mSessionObj:java.lang.Object
        // invoke: android.media.session.MediaSession.getCurrentControllerInfo():android.media.session.MediaSessionManager$RemoteUserInfo
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(android.media.session.MediaSessionManager$RemoteUserInfo):void
    }
    public setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
