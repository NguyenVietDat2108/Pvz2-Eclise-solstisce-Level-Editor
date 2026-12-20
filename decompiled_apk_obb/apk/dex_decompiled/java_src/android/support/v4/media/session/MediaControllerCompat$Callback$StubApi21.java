package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$Callback$StubApi21 implements android.support.v4.media.session.MediaControllerCompatApi21$Callback {
    private final java.lang.ref.WeakReference mCallback;

    <init>(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onAudioInfoChanged(int, int, int, int, int):void {
        // registers=14, insnsUnits=25, instructions=15, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // type-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo.<init>(int, int, int, int, int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onAudioInfoChanged(android.support.v4.media.session.MediaControllerCompat$PlaybackInfo):void
    }
    public onExtrasChanged(android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onExtrasChanged(android.os.Bundle):void
    }
    public onMetadataChanged(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.MediaMetadataCompat.fromMediaMetadata(java.lang.Object):android.support.v4.media.MediaMetadataCompat
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void
    }
    public onPlaybackStateChanged(java.lang.Object):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompat.fromPlaybackState(java.lang.Object):android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void
    }
    public onQueueChanged(java.util.List):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.fromQueueItemList(java.util.List):java.util.List
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onQueueChanged(java.util.List):void
    }
    public onQueueTitleChanged(java.lang.CharSequence):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onQueueTitleChanged(java.lang.CharSequence):void
    }
    public onSessionDestroyed():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onSessionDestroyed():void
    }
    public onSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21->mCallback:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onSessionEvent(java.lang.String, android.os.Bundle):void
    }
}
