package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$MediaControllerImplBase implements android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl {
    private android.support.v4.media.session.IMediaSession mBinder;
    private android.support.v4.media.session.MediaControllerCompat$TransportControls mTransportControls;

    public <init>(android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.os.IBinder
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getToken():java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaSession
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=7, insnsUnits=38, instructions=20, tries=1
        // const-string: "This session doesn't support queue management operations"
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in addQueueItem."
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getFlags():long
        // invoke: android.support.v4.media.session.IMediaSession.addQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=8, insnsUnits=38, instructions=20, tries=1
        // const-string: "This session doesn't support queue management operations"
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in addQueueItemAt."
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getFlags():long
        // invoke: android.support.v4.media.session.IMediaSession.addQueueItemAt(android.support.v4.media.MediaDescriptionCompat, int):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public adjustVolume(int, int):void {
        // registers=5, insnsUnits=16, instructions=9, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in adjustVolume."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.adjustVolume(int, int, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public dispatchMediaButtonEvent(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=26, instructions=14, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in dispatchMediaButtonEvent."
        // const-string: "event may not be null."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.sendMediaButton(android.view.KeyEvent):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getExtras():android.os.Bundle {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getExtras."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getExtras():android.os.Bundle
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getFlags():long {
        // registers=4, insnsUnits=18, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getFlags."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getFlags():long
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getMediaController():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getMetadata():android.support.v4.media.MediaMetadataCompat {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getMetadata."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getMetadata():android.support.v4.media.MediaMetadataCompat
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getPackageName():java.lang.String {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getPackageName."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getPackageName():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getPlaybackInfo():android.support.v4.media.session.MediaControllerCompat$PlaybackInfo {
        // registers=9, insnsUnits=33, instructions=18, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getPlaybackInfo."
        // type-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->volumeType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->audioStream:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->controlType:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->maxVolume:int
        // field-ref: android.support.v4.media.session.ParcelableVolumeInfo->currentVolume:int
        // invoke: android.support.v4.media.session.IMediaSession.getVolumeAttributes():android.support.v4.media.session.ParcelableVolumeInfo
        // invoke: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo.<init>(int, int, int, int, int):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getPlaybackState."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getQueue():java.util.List {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getQueue."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getQueue():java.util.List
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getQueueTitle():java.lang.CharSequence {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getQueueTitle."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getQueueTitle():java.lang.CharSequence
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getRatingType():int {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getRatingType."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getRatingType():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getRepeatMode():int {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getRepeatMode."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getRepeatMode():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getSessionActivity():android.app.PendingIntent {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getSessionActivity."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getLaunchPendingIntent():android.app.PendingIntent
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getShuffleMode():int {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getShuffleMode."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getShuffleMode():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getTransportControls():android.support.v4.media.session.MediaControllerCompat$TransportControls {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompat$TransportControlsBase
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mTransportControls:android.support.v4.media.session.MediaControllerCompat$TransportControls
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mTransportControls:android.support.v4.media.session.MediaControllerCompat$TransportControls
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mTransportControls:android.support.v4.media.session.MediaControllerCompat$TransportControls
        // invoke: android.support.v4.media.session.MediaControllerCompat$TransportControlsBase.<init>(android.support.v4.media.session.IMediaSession):void
    }
    public isCaptioningEnabled():boolean {
        // registers=4, insnsUnits=17, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in isCaptioningEnabled."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.isCaptioningEnabled():boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public isSessionReady():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void {
        // registers=6, insnsUnits=50, instructions=25, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in registerCallback."
        // const-string: "callback may not be null."
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: android.os.IBinder.linkToDeath(android.os.IBinder$DeathRecipient, int):void
        // invoke: android.support.v4.media.session.IMediaSession.registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.postToHandler(int, java.lang.Object, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=7, insnsUnits=38, instructions=20, tries=1
        // const-string: "This session doesn't support queue management operations"
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in removeQueueItem."
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.getFlags():long
        // invoke: android.support.v4.media.session.IMediaSession.removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=6, insnsUnits=20, instructions=10, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in sendCommand."
        // type-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper.<init>(android.os.ResultReceiver):void
        // invoke: android.support.v4.media.session.IMediaSession.sendCommand(java.lang.String, android.os.Bundle, android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public setVolumeTo(int, int):void {
        // registers=5, insnsUnits=16, instructions=9, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in setVolumeTo."
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.setVolumeTo(int, int, java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public unregisterCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=4, insnsUnits=39, instructions=20, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in unregisterCallback."
        // const-string: "callback may not be null."
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback->mCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase->mBinder:android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: android.os.IBinder.unlinkToDeath(android.os.IBinder$DeathRecipient, int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
