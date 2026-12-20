package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
public abstract class MediaControllerCompat$Callback implements android.os.IBinder$DeathRecipient {
    final java.lang.Object mCallbackObj;
    android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler mHandler;
    android.support.v4.media.session.IMediaControllerCallback mIControllerCallback;

    public <init>():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback$StubApi21.<init>(android.support.v4.media.session.MediaControllerCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.createCallback(android.support.v4.media.session.MediaControllerCompatApi21$Callback):java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback$StubCompat.<init>(android.support.v4.media.session.MediaControllerCompat$Callback):void
    }
    public binderDied():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public getIControllerCallback():android.support.v4.media.session.IMediaControllerCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
    }
    public onAudioInfoChanged(android.support.v4.media.session.MediaControllerCompat$PlaybackInfo):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onCaptioningEnabledChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onExtrasChanged(android.os.Bundle):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onQueueChanged(java.util.List):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onQueueTitleChanged(java.lang.CharSequence):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onRepeatModeChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSessionDestroyed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSessionReady():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onShuffleModeChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    postToHandler(int, java.lang.Object, android.os.Bundle):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mHandler:android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Message.sendToTarget():void
    }
    setHandler(android.os.Handler):void {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mHandler:android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->mRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mHandler:android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mHandler:android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mHandler:android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->mRegistered:boolean
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler.<init>(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Looper):void
    }
}
