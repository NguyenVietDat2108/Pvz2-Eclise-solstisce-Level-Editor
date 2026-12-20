package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
public abstract class MediaControllerCompat$TransportControls {
    public static final java.lang.String EXTRA_LEGACY_STREAM_TYPE;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract fastForward():void {
    }
    public abstract pause():void {
    }
    public abstract play():void {
    }
    public abstract playFromMediaId(java.lang.String, android.os.Bundle):void {
    }
    public abstract playFromSearch(java.lang.String, android.os.Bundle):void {
    }
    public abstract playFromUri(android.net.Uri, android.os.Bundle):void {
    }
    public abstract prepare():void {
    }
    public abstract prepareFromMediaId(java.lang.String, android.os.Bundle):void {
    }
    public abstract prepareFromSearch(java.lang.String, android.os.Bundle):void {
    }
    public abstract prepareFromUri(android.net.Uri, android.os.Bundle):void {
    }
    public abstract rewind():void {
    }
    public abstract seekTo(long):void {
    }
    public abstract sendCustomAction(android.support.v4.media.session.PlaybackStateCompat$CustomAction, android.os.Bundle):void {
    }
    public abstract sendCustomAction(java.lang.String, android.os.Bundle):void {
    }
    public abstract setCaptioningEnabled(boolean):void {
    }
    public abstract setRating(android.support.v4.media.RatingCompat):void {
    }
    public abstract setRating(android.support.v4.media.RatingCompat, android.os.Bundle):void {
    }
    public abstract setRepeatMode(int):void {
    }
    public abstract setShuffleMode(int):void {
    }
    public abstract skipToNext():void {
    }
    public abstract skipToPrevious():void {
    }
    public abstract skipToQueueItem(long):void {
    }
    public abstract stop():void {
    }
}
