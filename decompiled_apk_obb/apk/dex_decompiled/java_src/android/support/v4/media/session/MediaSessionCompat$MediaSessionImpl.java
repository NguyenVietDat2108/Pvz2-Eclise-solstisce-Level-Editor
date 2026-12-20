package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
abstract interface MediaSessionCompat$MediaSessionImpl {
    public abstract getCallingPackage():java.lang.String {
    }
    public abstract getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
    }
    public abstract getMediaSession():java.lang.Object {
    }
    public abstract getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
    }
    public abstract getRemoteControlClient():java.lang.Object {
    }
    public abstract getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
    }
    public abstract isActive():boolean {
    }
    public abstract release():void {
    }
    public abstract sendSessionEvent(java.lang.String, android.os.Bundle):void {
    }
    public abstract setActive(boolean):void {
    }
    public abstract setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
    }
    public abstract setCaptioningEnabled(boolean):void {
    }
    public abstract setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void {
    }
    public abstract setExtras(android.os.Bundle):void {
    }
    public abstract setFlags(int):void {
    }
    public abstract setMediaButtonReceiver(android.app.PendingIntent):void {
    }
    public abstract setMetadata(android.support.v4.media.MediaMetadataCompat):void {
    }
    public abstract setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void {
    }
    public abstract setPlaybackToLocal(int):void {
    }
    public abstract setPlaybackToRemote(androidx.media.VolumeProviderCompat):void {
    }
    public abstract setQueue(java.util.List):void {
    }
    public abstract setQueueTitle(java.lang.CharSequence):void {
    }
    public abstract setRatingType(int):void {
    }
    public abstract setRepeatMode(int):void {
    }
    public abstract setSessionActivity(android.app.PendingIntent):void {
    }
    public abstract setShuffleMode(int):void {
    }
}
