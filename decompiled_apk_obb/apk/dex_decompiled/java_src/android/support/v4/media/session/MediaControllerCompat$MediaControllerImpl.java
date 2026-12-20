package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
abstract interface MediaControllerCompat$MediaControllerImpl {
    public abstract addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
    }
    public abstract addQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void {
    }
    public abstract adjustVolume(int, int):void {
    }
    public abstract dispatchMediaButtonEvent(android.view.KeyEvent):boolean {
    }
    public abstract getExtras():android.os.Bundle {
    }
    public abstract getFlags():long {
    }
    public abstract getMediaController():java.lang.Object {
    }
    public abstract getMetadata():android.support.v4.media.MediaMetadataCompat {
    }
    public abstract getPackageName():java.lang.String {
    }
    public abstract getPlaybackInfo():android.support.v4.media.session.MediaControllerCompat$PlaybackInfo {
    }
    public abstract getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
    }
    public abstract getQueue():java.util.List {
    }
    public abstract getQueueTitle():java.lang.CharSequence {
    }
    public abstract getRatingType():int {
    }
    public abstract getRepeatMode():int {
    }
    public abstract getSessionActivity():android.app.PendingIntent {
    }
    public abstract getShuffleMode():int {
    }
    public abstract getTransportControls():android.support.v4.media.session.MediaControllerCompat$TransportControls {
    }
    public abstract isCaptioningEnabled():boolean {
    }
    public abstract isSessionReady():boolean {
    }
    public abstract registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void {
    }
    public abstract removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
    }
    public abstract sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
    }
    public abstract setVolumeTo(int, int):void {
    }
    public abstract unregisterCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void {
    }
}
