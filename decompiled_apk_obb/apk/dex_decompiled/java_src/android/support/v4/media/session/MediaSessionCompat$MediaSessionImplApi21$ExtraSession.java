package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi21$ExtraSession extends android.support.v4.media.session.IMediaSession$Stub {
    final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21 this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // invoke: android.support.v4.media.session.IMediaSession$Stub.<init>():void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public addQueueItemAt(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public adjustVolume(int, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public fastForward():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getFlags():long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getLaunchPendingIntent():android.app.PendingIntent {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getMetadata():android.support.v4.media.MediaMetadataCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mPlaybackState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mMetadata:android.support.v4.media.MediaMetadataCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat.getStateWithUpdatedPosition(android.support.v4.media.session.PlaybackStateCompat, android.support.v4.media.MediaMetadataCompat):android.support.v4.media.session.PlaybackStateCompat
    }
    public getQueue():java.util.List {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getQueueTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getRatingType():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mRatingType:int
    }
    public getRepeatMode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mRepeatMode:int
    }
    public getShuffleMode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mShuffleMode:int
    }
    public getTag():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public getVolumeAttributes():android.support.v4.media.session.ParcelableVolumeInfo {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public isCaptioningEnabled():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mCaptioningEnabled:boolean
    }
    public isShuffleModeEnabledRemoved():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isTransportControlEnabled():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public next():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public play():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public playFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public playFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public playFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public prepare():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public prepareFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public prepareFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public prepareFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public previous():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public rate(android.support.v4.media.RatingCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public rateWithExtras(android.support.v4.media.RatingCompat, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public registerCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
        // registers=6, insnsUnits=37, instructions=18, tries=0
        // const-string: "android.media.session.MediaController"
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.getCallingPackage():java.lang.String
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession.getCallingPid():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession.getCallingUid():int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(java.lang.String, int, int):void
        // invoke: android.os.RemoteCallbackList.register(android.os.IInterface, java.lang.Object):boolean
    }
    public removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public removeQueueItemAt(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public rewind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public seekTo(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public sendCommand(java.lang.String, android.os.Bundle, android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public sendMediaButton(android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public setRepeatMode(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public setShuffleMode(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public setShuffleModeEnabledRemoved(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setVolumeTo(int, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public skipToQueueItem(long):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public stop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.AssertionError
        // invoke: java.lang.AssertionError.<init>():void
    }
    public unregisterCallbackListener(android.support.v4.media.session.IMediaControllerCallback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21$ExtraSession->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mExtraControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.unregister(android.os.IInterface):boolean
    }
}
