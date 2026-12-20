package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
public abstract class MediaSessionCompat$Callback {
    private android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler mCallbackHandler;
    final java.lang.Object mCallbackObj;
    private boolean mMediaPlayPauseKeyPending;
    java.lang.ref.WeakReference mSessionImpl;

    public <init>():void {
        // registers=4, insnsUnits=63, instructions=32, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi24
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi23
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi24.<init>(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24.createCallback(android.support.v4.media.session.MediaSessionCompatApi24$Callback):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi23.<init>(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi23.createCallback(android.support.v4.media.session.MediaSessionCompatApi23$Callback):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21.<init>(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.createCallback(android.support.v4.media.session.MediaSessionCompatApi21$Callback):java.lang.Object
    }
    handleMediaPlayPauseKeySingleTapIfPending(androidx.media.MediaSessionManager$RemoteUserInfo):void {
        // registers=13, insnsUnits=92, instructions=53, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mMediaPlayPauseKeyPending:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mMediaPlayPauseKeyPending:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mSessionImpl:java.lang.ref.WeakReference
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.removeMessages(int):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getActions():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPause():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlay():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void
    }
    public onAddQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAddQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onFastForward():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onMediaButtonEvent(android.content.Intent):boolean {
        // registers=10, insnsUnits=125, instructions=67, tries=0
        // const-string: "android.intent.extra.KEY_EVENT"
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // type-ref: android.view.KeyEvent
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mSessionImpl:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mMediaPlayPauseKeyPending:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mMediaPlayPauseKeyPending:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mMediaPlayPauseKeyPending:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.handleMediaPlayPauseKeySingleTapIfPending(androidx.media.MediaSessionManager$RemoteUserInfo):void
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.handleMediaPlayPauseKeySingleTapIfPending(androidx.media.MediaSessionManager$RemoteUserInfo):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.removeMessages(int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getActions():long
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToNext():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.view.ViewConfiguration.getDoubleTapTimeout():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.sendMessageDelayed(android.os.Message, long):boolean
    }
    public onPause():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPlay():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPlayFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPlayFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPlayFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepare():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepareFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepareFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onPrepareFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onRemoveQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onRemoveQueueItemAt(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onRewind():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSeekTo(long):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSetCaptioningEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSetRating(android.support.v4.media.RatingCompat):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSetRating(android.support.v4.media.RatingCompat, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSetRepeatMode(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSetShuffleMode(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSkipToNext():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSkipToPrevious():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSkipToQueueItem(long):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onStop():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    setSessionImpl(android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl, android.os.Handler):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mSessionImpl:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackHandler:android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler.<init>(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Looper):void
    }
}
