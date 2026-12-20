package android.support.v4.media.session;
// SourceFile: IMediaSession.java from classes.dex
public  abstract interface IMediaSession implements android.os.IInterface {
    public abstract addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
    }
    public abstract addQueueItemAt(android.support.v4.media.MediaDescriptionCompat, int):void {
    }
    public abstract adjustVolume(int, int, java.lang.String):void {
    }
    public abstract fastForward():void {
    }
    public abstract getExtras():android.os.Bundle {
    }
    public abstract getFlags():long {
    }
    public abstract getLaunchPendingIntent():android.app.PendingIntent {
    }
    public abstract getMetadata():android.support.v4.media.MediaMetadataCompat {
    }
    public abstract getPackageName():java.lang.String {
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
    public abstract getShuffleMode():int {
    }
    public abstract getTag():java.lang.String {
    }
    public abstract getVolumeAttributes():android.support.v4.media.session.ParcelableVolumeInfo {
    }
    public abstract isCaptioningEnabled():boolean {
    }
    public abstract isShuffleModeEnabledRemoved():boolean {
    }
    public abstract isTransportControlEnabled():boolean {
    }
    public abstract next():void {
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
    public abstract previous():void {
    }
    public abstract rate(android.support.v4.media.RatingCompat):void {
    }
    public abstract rateWithExtras(android.support.v4.media.RatingCompat, android.os.Bundle):void {
    }
    public abstract registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
    }
    public abstract removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
    }
    public abstract removeQueueItemAt(int):void {
    }
    public abstract rewind():void {
    }
    public abstract seekTo(long):void {
    }
    public abstract sendCommand(java.lang.String, android.os.Bundle, android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper):void {
    }
    public abstract sendCustomAction(java.lang.String, android.os.Bundle):void {
    }
    public abstract sendMediaButton(android.view.KeyEvent):boolean {
    }
    public abstract setCaptioningEnabled(boolean):void {
    }
    public abstract setRepeatMode(int):void {
    }
    public abstract setShuffleMode(int):void {
    }
    public abstract setShuffleModeEnabledRemoved(boolean):void {
    }
    public abstract setVolumeTo(int, int, java.lang.String):void {
    }
    public abstract skipToQueueItem(long):void {
    }
    public abstract stop():void {
    }
    public abstract unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
    }
}
