package android.support.v4.media.session;
// SourceFile: MediaControllerCompatApi21.java from classes.dex
class MediaControllerCompatApi21$CallbackProxy extends android.media.session.MediaController$Callback {
    protected final android.support.v4.media.session.MediaControllerCompatApi21$Callback mCallback;

    public <init>(android.support.v4.media.session.MediaControllerCompatApi21$Callback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.media.session.MediaController$Callback.<init>():void
    }
    public onAudioInfoChanged(android.media.session.MediaController$PlaybackInfo):void {
        // registers=8, insnsUnits=26, instructions=13, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.media.session.MediaController$PlaybackInfo.getPlaybackType():int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getLegacyAudioStream(java.lang.Object):int
        // invoke: android.media.session.MediaController$PlaybackInfo.getVolumeControl():int
        // invoke: android.media.session.MediaController$PlaybackInfo.getMaxVolume():int
        // invoke: android.media.session.MediaController$PlaybackInfo.getCurrentVolume():int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onAudioInfoChanged(int, int, int, int, int):void
    }
    public onExtrasChanged(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onExtrasChanged(android.os.Bundle):void
    }
    public onMetadataChanged(android.media.MediaMetadata):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onMetadataChanged(java.lang.Object):void
    }
    public onPlaybackStateChanged(android.media.session.PlaybackState):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onPlaybackStateChanged(java.lang.Object):void
    }
    public onQueueChanged(java.util.List):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onQueueChanged(java.util.List):void
    }
    public onQueueTitleChanged(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onQueueTitleChanged(java.lang.CharSequence):void
    }
    public onSessionDestroyed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onSessionDestroyed():void
    }
    public onSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy->mCallback:android.support.v4.media.session.MediaControllerCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$Callback.onSessionEvent(java.lang.String, android.os.Bundle):void
    }
}
