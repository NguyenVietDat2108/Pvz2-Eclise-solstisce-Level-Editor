package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplBase$MediaSessionStub extends android.support.v4.media.session.IMediaSession$Stub {
    final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.IMediaSession$Stub.<init>():void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public addQueueItemAt(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, int):void
    }
    public adjustVolume(int, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.adjustVolume(int, int):void
    }
    public fastForward():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public getExtras():android.os.Bundle {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mExtras:android.os.Bundle
    }
    public getFlags():long {
        // registers=4, insnsUnits=15, instructions=11, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
    }
    public getLaunchPendingIntent():android.app.PendingIntent {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mSessionActivity:android.app.PendingIntent
    }
    public getMetadata():android.support.v4.media.MediaMetadataCompat {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMetadata:android.support.v4.media.MediaMetadataCompat
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mPackageName:java.lang.String
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=4, insnsUnits=22, instructions=14, tries=2
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMetadata:android.support.v4.media.MediaMetadataCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat.getStateWithUpdatedPosition(android.support.v4.media.session.PlaybackStateCompat, android.support.v4.media.MediaMetadataCompat):android.support.v4.media.session.PlaybackStateCompat
    }
    public getQueue():java.util.List {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueue:java.util.List
    }
    public getQueueTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueueTitle:java.lang.CharSequence
    }
    public getRatingType():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRatingType:int
    }
    public getRepeatMode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRepeatMode:int
    }
    public getShuffleMode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mShuffleMode:int
    }
    public getTag():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mTag:java.lang.String
    }
    public getVolumeAttributes():android.support.v4.media.session.ParcelableVolumeInfo {
        // registers=9, insnsUnits=66, instructions=40, tries=2
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // invoke: androidx.media.VolumeProviderCompat.getVolumeControl():int
        // invoke: androidx.media.VolumeProviderCompat.getMaxVolume():int
        // invoke: androidx.media.VolumeProviderCompat.getCurrentVolume():int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.<init>(int, int, int, int, int):void
    }
    public isCaptioningEnabled():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCaptioningEnabled:boolean
    }
    public isShuffleModeEnabledRemoved():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isTransportControlEnabled():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
    }
    public next():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public play():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public playFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public playFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public playFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    postToHandler(int):void {
        // registers=8, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
    postToHandler(int, int):void {
        // registers=9, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
    postToHandler(int, java.lang.Object):void {
        // registers=9, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
    postToHandler(int, java.lang.Object, int):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
    postToHandler(int, java.lang.Object, android.os.Bundle):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
    public prepare():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public prepareFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public prepareFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public prepareFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public previous():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public rate(android.support.v4.media.RatingCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public rateWithExtras(android.support.v4.media.RatingCompat, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
        // registers=6, insnsUnits=33, instructions=16, tries=1
        // const-string: "android.media.session.MediaController"
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onSessionDestroyed():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.getCallingPid():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.getCallingUid():int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(java.lang.String, int, int):void
        // invoke: android.os.RemoteCallbackList.register(android.os.IInterface, java.lang.Object):boolean
    }
    public removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public removeQueueItemAt(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, int):void
    }
    public rewind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public seekTo(long):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public sendCommand(java.lang.String, android.os.Bundle, android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command
        // field-ref: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper->mResultReceiver:android.os.ResultReceiver
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command.<init>(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object, android.os.Bundle):void
    }
    public sendMediaButton(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public setRepeatMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, int):void
    }
    public setShuffleMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, int):void
    }
    public setShuffleModeEnabledRemoved(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setVolumeTo(int, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setVolumeTo(int, int):void
    }
    public skipToQueueItem(long):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int, java.lang.Object):void
    }
    public stop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.postToHandler(int):void
    }
    public unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.unregister(android.os.IInterface):boolean
    }
}
