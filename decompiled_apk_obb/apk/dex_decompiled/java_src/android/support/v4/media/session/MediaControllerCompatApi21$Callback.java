package android.support.v4.media.session;
// SourceFile: MediaControllerCompatApi21.java from classes.dex
public  abstract interface MediaControllerCompatApi21$Callback {
    public abstract onAudioInfoChanged(int, int, int, int, int):void {
    }
    public abstract onExtrasChanged(android.os.Bundle):void {
    }
    public abstract onMetadataChanged(java.lang.Object):void {
    }
    public abstract onPlaybackStateChanged(java.lang.Object):void {
    }
    public abstract onQueueChanged(java.util.List):void {
    }
    public abstract onQueueTitleChanged(java.lang.CharSequence):void {
    }
    public abstract onSessionDestroyed():void {
    }
    public abstract onSessionEvent(java.lang.String, android.os.Bundle):void {
    }
}
