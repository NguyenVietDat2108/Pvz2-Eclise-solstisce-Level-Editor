package android.support.v4.media.session;
// SourceFile: MediaSessionCompatApi21.java from classes.dex
abstract interface MediaSessionCompatApi21$Callback {
    public abstract onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
    }
    public abstract onCustomAction(java.lang.String, android.os.Bundle):void {
    }
    public abstract onFastForward():void {
    }
    public abstract onMediaButtonEvent(android.content.Intent):boolean {
    }
    public abstract onPause():void {
    }
    public abstract onPlay():void {
    }
    public abstract onPlayFromMediaId(java.lang.String, android.os.Bundle):void {
    }
    public abstract onPlayFromSearch(java.lang.String, android.os.Bundle):void {
    }
    public abstract onRewind():void {
    }
    public abstract onSeekTo(long):void {
    }
    public abstract onSetRating(java.lang.Object):void {
    }
    public abstract onSetRating(java.lang.Object, android.os.Bundle):void {
    }
    public abstract onSkipToNext():void {
    }
    public abstract onSkipToPrevious():void {
    }
    public abstract onSkipToQueueItem(long):void {
    }
    public abstract onStop():void {
    }
}
