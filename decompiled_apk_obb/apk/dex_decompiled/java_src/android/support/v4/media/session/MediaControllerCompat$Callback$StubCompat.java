package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$Callback$StubCompat extends android.support.v4.media.session.IMediaControllerCallback$Stub {
    private final java.lang.ref.WeakReference mCallback;

    <init>(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: android.support.v4.media.session.IMediaControllerCallback$Stub.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onCaptioningEnabledChanged(boolean):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onEvent(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onExtrasChanged(android.os.Bundle):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onQueueChanged(java.util.List):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onQueueTitleChanged(java.lang.CharSequence):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onRepeatModeChanged(int):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onSessionDestroyed():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onSessionReady():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onShuffleModeChanged(int):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public onShuffleModeChangedRemoved(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void {
        // registers=11, insnsUnits=36, instructions=20, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // type-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat->mCallback:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->volumeType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->audioStream:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->controlType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->maxVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->currentVolume:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo.<init>(int, int, int, int, int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
}
