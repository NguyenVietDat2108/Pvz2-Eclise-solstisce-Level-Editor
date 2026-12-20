package android.support.v4.media.session;
// SourceFile: MediaSessionCompatApi21.java from classes.dex
class MediaSessionCompatApi21$CallbackProxy extends android.media.session.MediaSession$Callback {
    protected final android.support.v4.media.session.MediaSessionCompatApi21$Callback mCallback;

    public <init>(android.support.v4.media.session.MediaSessionCompatApi21$Callback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.media.session.MediaSession$Callback.<init>():void
    }
    public onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
    }
    public onCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onCustomAction(java.lang.String, android.os.Bundle):void
    }
    public onFastForward():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onFastForward():void
    }
    public onMediaButtonEvent(android.content.Intent):boolean {
        // registers=3, insnsUnits=19, instructions=12, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onMediaButtonEvent(android.content.Intent):boolean
        // invoke: android.media.session.MediaSession$Callback.onMediaButtonEvent(android.content.Intent):boolean
    }
    public onPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onPause():void
    }
    public onPlay():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onPlay():void
    }
    public onPlayFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onPlayFromMediaId(java.lang.String, android.os.Bundle):void
    }
    public onPlayFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onPlayFromSearch(java.lang.String, android.os.Bundle):void
    }
    public onRewind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onRewind():void
    }
    public onSeekTo(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onSeekTo(long):void
    }
    public onSetRating(android.media.Rating):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onSetRating(java.lang.Object):void
    }
    public onSkipToNext():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onSkipToNext():void
    }
    public onSkipToPrevious():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onSkipToPrevious():void
    }
    public onSkipToQueueItem(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onSkipToQueueItem(long):void
    }
    public onStop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$Callback.onStop():void
    }
}
