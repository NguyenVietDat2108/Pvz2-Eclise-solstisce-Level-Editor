package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi21 implements android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl {
    boolean mCaptioningEnabled;
    boolean mDestroyed;
    final android.os.RemoteCallbackList mExtraControllerCallbacks;
    android.support.v4.media.MediaMetadataCompat mMetadata;
    android.support.v4.media.session.PlaybackStateCompat mPlaybackState;
    java.util.List mQueue;
    int mRatingType;
    int mRepeatMode;
    final java.lang.Object mSessionObj;
    int mShuffleMode;
    final android.support.v4.media.session.MediaSessionCompat$Token mToken;

    <init>(android.content.Context, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // type-ref: android.os.RemoteCallbackList
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.RemoteCallbackList.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.createSession(android.content.Context, java.lang.String):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.getSessionToken(java.lang.Object):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession, android.os.Bundle):void
    }
    <init>(java.lang.Object):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // type-ref: android.os.RemoteCallbackList
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.RemoteCallbackList.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.verifySession(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.getSessionToken(java.lang.Object):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object, android.support.v4.media.session.IMediaSession):void
    }
    public getCallingPackage():java.lang.String {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24.getCallingPackage(java.lang.Object):java.lang.String
    }
    public getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getMediaSession():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mPlaybackState:android.support.v4.media.session.PlaybackStateCompat
    }
    public getRemoteControlClient():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mToken:android.support.v4.media.session.MediaSessionCompat$Token
    }
    public isActive():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.isActive(java.lang.Object):boolean
    }
    public release():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.release(java.lang.Object):void
    }
    public sendSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=41, instructions=20, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onEvent(java.lang.String, android.os.Bundle):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.sendSessionEvent(java.lang.Object, java.lang.String, android.os.Bundle):void
    }
    public setActive(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setActive(java.lang.Object, boolean):void
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mCallbackObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setCallback(java.lang.Object, java.lang.Object, android.os.Handler):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.setSessionImpl(android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl, android.os.Handler):void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mCaptioningEnabled:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mCaptioningEnabled:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onCaptioningEnabledChanged(boolean):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    public setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setExtras(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setExtras(java.lang.Object, android.os.Bundle):void
    }
    public setFlags(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setFlags(java.lang.Object, int):void
    }
    public setMediaButtonReceiver(android.app.PendingIntent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setMediaButtonReceiver(java.lang.Object, android.app.PendingIntent):void
    }
    public setMetadata(android.support.v4.media.MediaMetadataCompat):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mMetadata:android.support.v4.media.MediaMetadataCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.MediaMetadataCompat.getMediaMetadata():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setMetadata(java.lang.Object, java.lang.Object):void
    }
    public setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=4, insnsUnits=45, instructions=23, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mPlaybackState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPlaybackState():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setPlaybackState(java.lang.Object, java.lang.Object):void
    }
    public setPlaybackToLocal(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setPlaybackToLocal(java.lang.Object, int):void
    }
    public setPlaybackToRemote(androidx.media.VolumeProviderCompat):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: androidx.media.VolumeProviderCompat.getVolumeProvider():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setPlaybackToRemote(java.lang.Object, java.lang.Object):void
    }
    public setQueue(java.util.List):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mQueue:java.util.List
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.getQueueItem():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setQueue(java.lang.Object, java.util.List):void
    }
    public setQueueTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setQueueTitle(java.lang.Object, java.lang.CharSequence):void
    }
    public setRatingType(int):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mRatingType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi22.setRatingType(java.lang.Object, int):void
    }
    public setRepeatMode(int):void {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mRepeatMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mRepeatMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onRepeatModeChanged(int):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    public setSessionActivity(android.app.PendingIntent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mSessionObj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.setSessionActivity(java.lang.Object, android.app.PendingIntent):void
    }
    public setShuffleMode(int):void {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mShuffleMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mShuffleMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onShuffleModeChanged(int):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
}
