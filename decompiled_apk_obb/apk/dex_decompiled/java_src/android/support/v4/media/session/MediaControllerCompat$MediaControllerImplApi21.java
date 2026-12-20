package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$MediaControllerImplApi21 implements android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl {
    private java.util.HashMap mCallbackMap;
    protected final java.lang.Object mControllerObj;
    final java.lang.Object mLock;
    private final java.util.List mPendingCallbacks;
    final android.support.v4.media.session.MediaSessionCompat$Token mSessionToken;

    public <init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=4, insnsUnits=54, instructions=25, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: android.os.RemoteException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mPendingCallbacks:java.util.List
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mCallbackMap:java.util.HashMap
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getToken():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.fromToken(android.content.Context, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.requestExtraBinder():void
        // invoke: android.os.RemoteException.<init>():void
    }
    private requestExtraBinder():void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "android.support.v4.media.session.command.GET_EXTRA_BINDER"
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver.<init>(android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=7, insnsUnits=38, instructions=19, tries=0
        // const-string: "android.support.v4.media.session.command.ARGUMENT_MEDIA_DESCRIPTION"
        // const-string: "android.support.v4.media.session.command.ADD_QUEUE_ITEM"
        // const-string: "This session doesn't support queue management operations"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.getFlags():long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=8, insnsUnits=43, instructions=21, tries=0
        // const-string: "android.support.v4.media.session.command.ARGUMENT_MEDIA_DESCRIPTION"
        // const-string: "android.support.v4.media.session.command.ARGUMENT_INDEX"
        // const-string: "android.support.v4.media.session.command.ADD_QUEUE_ITEM_AT"
        // const-string: "This session doesn't support queue management operations"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.getFlags():long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public adjustVolume(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.adjustVolume(java.lang.Object, int, int):void
    }
    public dispatchMediaButtonEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.dispatchMediaButtonEvent(java.lang.Object, android.view.KeyEvent):boolean
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getExtras(java.lang.Object):android.os.Bundle
    }
    public getFlags():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getFlags(java.lang.Object):long
    }
    public getMediaController():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
    }
    public getMetadata():android.support.v4.media.MediaMetadataCompat {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getMetadata(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaMetadataCompat.fromMediaMetadata(java.lang.Object):android.support.v4.media.MediaMetadataCompat
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getPackageName(java.lang.Object):java.lang.String
    }
    public getPlaybackInfo():android.support.v4.media.session.MediaControllerCompat$PlaybackInfo {
        // registers=9, insnsUnits=37, instructions=20, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getPlaybackInfo(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getPlaybackType(java.lang.Object):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getLegacyAudioStream(java.lang.Object):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getVolumeControl(java.lang.Object):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getMaxVolume(java.lang.Object):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$PlaybackInfo.getCurrentVolume(java.lang.Object):int
        // invoke: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo.<init>(int, int, int, int, int):void
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=4, insnsUnits=42, instructions=23, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getPlaybackState."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getPlaybackState(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.PlaybackStateCompat.fromPlaybackState(java.lang.Object):android.support.v4.media.session.PlaybackStateCompat
    }
    public getQueue():java.util.List {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getQueue(java.lang.Object):java.util.List
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.fromQueueItemList(java.util.List):java.util.List
    }
    public getQueueTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getQueueTitle(java.lang.Object):java.lang.CharSequence
    }
    public getRatingType():int {
        // registers=4, insnsUnits=40, instructions=21, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getRatingType."
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getRatingType():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getRatingType(java.lang.Object):int
    }
    public getRepeatMode():int {
        // registers=4, insnsUnits=29, instructions=16, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getRepeatMode."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getRepeatMode():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getSessionActivity():android.app.PendingIntent {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getSessionActivity(java.lang.Object):android.app.PendingIntent
    }
    public getShuffleMode():int {
        // registers=4, insnsUnits=29, instructions=16, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getShuffleMode."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getShuffleMode():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getTransportControls():android.support.v4.media.session.MediaControllerCompat$TransportControls {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getTransportControls(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsApi21.<init>(java.lang.Object):void
    }
    public isCaptioningEnabled():boolean {
        // registers=4, insnsUnits=29, instructions=16, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in isCaptioningEnabled."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.isCaptioningEnabled():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public isSessionReady():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
    }
    processPendingCallbacksLocked():void {
        // registers=5, insnsUnits=69, instructions=34, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in registerCallback."
        // type-ref: android.support.v4.media.session.MediaControllerCompat$Callback
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mPendingCallbacks:java.util.List
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mCallbackMap:java.util.HashMap
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mPendingCallbacks:java.util.List
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback.<init>(android.support.v4.media.session.MediaControllerCompat$Callback):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.List.clear():void
    }
    public final registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void {
        // registers=6, insnsUnits=67, instructions=35, tries=3
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in registerCallback."
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mCallbackMap:java.util.HashMap
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mPendingCallbacks:java.util.List
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.registerCallback(java.lang.Object, java.lang.Object, android.os.Handler):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback.<init>(android.support.v4.media.session.MediaControllerCompat$Callback):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=7, insnsUnits=38, instructions=19, tries=0
        // const-string: "android.support.v4.media.session.command.ARGUMENT_MEDIA_DESCRIPTION"
        // const-string: "android.support.v4.media.session.command.REMOVE_QUEUE_ITEM"
        // const-string: "This session doesn't support queue management operations"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.getFlags():long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.sendCommand(java.lang.Object, java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
    }
    public setVolumeTo(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.setVolumeTo(java.lang.Object, int, int):void
    }
    public final unregisterCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=5, insnsUnits=60, instructions=33, tries=3
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in unregisterCallback."
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mControllerObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mCallbackMap:java.util.HashMap
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mIControllerCallback:android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mPendingCallbacks:java.util.List
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.unregisterCallback(java.lang.Object, java.lang.Object):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
}
