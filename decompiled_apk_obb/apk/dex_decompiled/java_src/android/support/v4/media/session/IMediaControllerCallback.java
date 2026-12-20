package android.support.v4.media.session;
// SourceFile: IMediaControllerCallback.java from classes.dex
public  abstract interface IMediaControllerCallback implements android.os.IInterface {
    public abstract onCaptioningEnabledChanged(boolean):void {
    }
    public abstract onEvent(java.lang.String, android.os.Bundle):void {
    }
    public abstract onExtrasChanged(android.os.Bundle):void {
    }
    public abstract onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void {
    }
    public abstract onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void {
    }
    public abstract onQueueChanged(java.util.List):void {
    }
    public abstract onQueueTitleChanged(java.lang.CharSequence):void {
    }
    public abstract onRepeatModeChanged(int):void {
    }
    public abstract onSessionDestroyed():void {
    }
    public abstract onSessionReady():void {
    }
    public abstract onShuffleModeChanged(int):void {
    }
    public abstract onShuffleModeChangedRemoved(boolean):void {
    }
    public abstract onVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void {
    }
}
