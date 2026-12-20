package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplBase implements android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl {
    static final int RCC_PLAYSTATE_NONE;
    final android.media.AudioManager mAudioManager;
    android.support.v4.media.session.MediaSessionCompat$Callback mCallback;
    boolean mCaptioningEnabled;
    private final android.content.Context mContext;
    final android.os.RemoteCallbackList mControllerCallbacks;
    boolean mDestroyed;
    android.os.Bundle mExtras;
    int mFlags;
    private android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler mHandler;
    boolean mIsActive;
    private boolean mIsMbrRegistered;
    private boolean mIsRccRegistered;
    int mLocalStream;
    final java.lang.Object mLock;
    private final android.content.ComponentName mMediaButtonReceiverComponentName;
    private final android.app.PendingIntent mMediaButtonReceiverIntent;
    android.support.v4.media.MediaMetadataCompat mMetadata;
    final java.lang.String mPackageName;
    java.util.List mQueue;
    java.lang.CharSequence mQueueTitle;
    int mRatingType;
    final android.media.RemoteControlClient mRcc;
    private androidx.media.MediaSessionManager$RemoteUserInfo mRemoteUserInfo;
    int mRepeatMode;
    android.app.PendingIntent mSessionActivity;
    int mShuffleMode;
    android.support.v4.media.session.PlaybackStateCompat mState;
    private final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub mStub;
    final java.lang.String mTag;
    private final android.support.v4.media.session.MediaSessionCompat$Token mToken;
    private androidx.media.VolumeProviderCompat$Callback mVolumeCallback;
    androidx.media.VolumeProviderCompat mVolumeProvider;
    int mVolumeType;

    public <init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void {
        // registers=7, insnsUnits=97, instructions=47, tries=0
        // const-string: "audio"
        // const-string: "MediaButtonReceiver component may not be null."
        // type-ref: java.lang.Object
        // type-ref: android.os.RemoteCallbackList
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1
        // type-ref: android.media.AudioManager
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // type-ref: android.media.RemoteControlClient
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mDestroyed:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeCallback:androidx.media.VolumeProviderCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mContext:android.content.Context
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mPackageName:java.lang.String
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mTag:java.lang.String
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverComponentName:android.content.ComponentName
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverIntent:android.app.PendingIntent
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mStub:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRatingType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.RemoteCallbackList.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$1.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MediaSessionStub.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.<init>(java.lang.Object):void
        // invoke: android.media.RemoteControlClient.<init>(android.app.PendingIntent):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private sendCaptioningEnabled(boolean):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onCaptioningEnabledChanged(boolean):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendEvent(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onEvent(java.lang.String, android.os.Bundle):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendExtras(android.os.Bundle):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onExtrasChanged(android.os.Bundle):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendMetadata(android.support.v4.media.MediaMetadataCompat):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendQueue(java.util.List):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onQueueChanged(java.util.List):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendQueueTitle(java.lang.CharSequence):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onQueueTitleChanged(java.lang.CharSequence):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendRepeatMode(int):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onRepeatModeChanged(int):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendSessionDestroyed():void {
        // registers=3, insnsUnits=35, instructions=17, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onSessionDestroyed():void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
        // invoke: android.os.RemoteCallbackList.kill():void
    }
    private sendShuffleMode(int):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onShuffleModeChanged(int):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    private sendState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    adjustVolume(int, int):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // invoke: androidx.media.VolumeProviderCompat.onAdjustVolume(int):void
        // invoke: android.media.AudioManager.adjustStreamVolume(int, int, int):void
    }
    buildRccMetadata(android.os.Bundle):android.media.RemoteControlClient$MetadataEditor {
        // registers=8, insnsUnits=280, instructions=138, tries=0
        // const-string: "android.media.metadata.ART"
        // const-string: "android.media.metadata.ALBUM_ART"
        // const-string: "android.media.metadata.ALBUM"
        // const-string: "android.media.metadata.ALBUM_ARTIST"
        // const-string: "android.media.metadata.ARTIST"
        // const-string: "android.media.metadata.AUTHOR"
        // const-string: "android.media.metadata.COMPILATION"
        // const-string: "android.media.metadata.COMPOSER"
        // const-string: "android.media.metadata.DATE"
        // const-string: "android.media.metadata.DISC_NUMBER"
        // const-string: "android.media.metadata.DURATION"
        // const-string: "android.media.metadata.GENRE"
        // const-string: "android.media.metadata.TITLE"
        // const-string: "android.media.metadata.TRACK_NUMBER"
        // const-string: "android.media.metadata.WRITER"
        // type-ref: android.graphics.Bitmap
        // type-ref: android.graphics.Bitmap
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // invoke: android.media.RemoteControlClient.editMetadata(boolean):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.graphics.Bitmap.getConfig():android.graphics.Bitmap$Config
        // invoke: android.graphics.Bitmap.copy(android.graphics.Bitmap$Config, boolean):android.graphics.Bitmap
        // invoke: android.media.RemoteControlClient$MetadataEditor.putBitmap(int, android.graphics.Bitmap):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.graphics.Bitmap.getConfig():android.graphics.Bitmap$Config
        // invoke: android.graphics.Bitmap.copy(android.graphics.Bitmap$Config, boolean):android.graphics.Bitmap
        // invoke: android.media.RemoteControlClient$MetadataEditor.putBitmap(int, android.graphics.Bitmap):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.media.RemoteControlClient$MetadataEditor.putLong(int, long):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.media.RemoteControlClient$MetadataEditor.putLong(int, long):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.media.RemoteControlClient$MetadataEditor.putLong(int, long):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.media.RemoteControlClient$MetadataEditor.putString(int, java.lang.String):android.media.RemoteControlClient$MetadataEditor
    }
    public getCallingPackage():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRemoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
    }
    public getMediaSession():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
    }
    getRccStateFromState(int):int {
        // registers=2, insnsUnits=56, instructions=24, tries=0
    }
    getRccTransportControlFlagsFromActions(long):int {
        // registers=9, insnsUnits=77, instructions=44, tries=0
    }
    public getRemoteControlClient():java.lang.Object {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mToken:android.support.v4.media.session.MediaSessionCompat$Token
    }
    public isActive():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
    }
    postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void {
        // registers=8, insnsUnits=59, instructions=29, tries=1
        // const-string: "data_calling_pkg"
        // const-string: "android.media.session.MediaController"
        // const-string: "data_calling_pid"
        // const-string: "data_calling_uid"
        // const-string: "data_extras"
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mHandler:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler.obtainMessage(int, int, int, java.lang.Object):android.os.Message
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Message.sendToTarget():void
    }
    registerMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // invoke: android.media.AudioManager.registerMediaButtonEventReceiver(android.content.ComponentName):void
    }
    public release():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mDestroyed:boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.update():boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendSessionDestroyed():void
    }
    public sendSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendEvent(java.lang.String, android.os.Bundle):void
    }
    sendVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // type-ref: android.support.v4.media.session.IMediaControllerCallback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mControllerCallbacks:android.os.RemoteCallbackList
        // invoke: android.os.RemoteCallbackList.beginBroadcast():int
        // invoke: android.os.RemoteCallbackList.getBroadcastItem(int):android.os.IInterface
        // invoke: android.support.v4.media.session.IMediaControllerCallback.onVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void
        // invoke: android.os.RemoteCallbackList.finishBroadcast():void
    }
    public setActive(boolean):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMetadata:android.support.v4.media.MediaMetadataCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.update():boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setMetadata(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
        // registers=5, insnsUnits=44, instructions=24, tries=1
        // type-ref: android.os.Handler
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCallback:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mHandler:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mHandler:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCallback:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.os.Handler.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase, android.os.Looper):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.setSessionImpl(android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl, android.os.Handler):void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCaptioningEnabled:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCaptioningEnabled:boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendCaptioningEnabled(boolean):void
    }
    public setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRemoteUserInfo:androidx.media.MediaSessionManager$RemoteUserInfo
    }
    public setExtras(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendExtras(android.os.Bundle):void
    }
    public setFlags(int):void {
        // registers=3, insnsUnits=13, instructions=9, tries=2
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.update():boolean
    }
    public setMediaButtonReceiver(android.app.PendingIntent):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setMetadata(android.support.v4.media.MediaMetadataCompat):void {
        // registers=4, insnsUnits=46, instructions=26, tries=2
        // type-ref: android.support.v4.media.MediaMetadataCompat$Builder
        // field-ref: android.support.v4.media.session.MediaSessionCompat->sMaxBitmapSize:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMetadata:android.support.v4.media.MediaMetadataCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // invoke: android.support.v4.media.MediaMetadataCompat$Builder.<init>(android.support.v4.media.MediaMetadataCompat, int):void
        // invoke: android.support.v4.media.MediaMetadataCompat$Builder.build():android.support.v4.media.MediaMetadataCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendMetadata(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.support.v4.media.MediaMetadataCompat.getBundle():android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.buildRccMetadata(android.os.Bundle):android.media.RemoteControlClient$MetadataEditor
        // invoke: android.media.RemoteControlClient$MetadataEditor.apply():void
    }
    public setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=5, insnsUnits=48, instructions=26, tries=2
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendState(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.media.RemoteControlClient.setPlaybackState(int):void
        // invoke: android.media.RemoteControlClient.setTransportControlFlags(int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setRccState(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getActions():long
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.getRccTransportControlFlagsFromActions(long):int
        // invoke: android.media.RemoteControlClient.setTransportControlFlags(int):void
    }
    public setPlaybackToLocal(int):void {
        // registers=8, insnsUnits=42, instructions=22, tries=0
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // invoke: androidx.media.VolumeProviderCompat.setCallback(androidx.media.VolumeProviderCompat$Callback):void
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.<init>(int, int, int, int, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void
    }
    public setPlaybackToRemote(androidx.media.VolumeProviderCompat):void {
        // registers=9, insnsUnits=60, instructions=30, tries=0
        // const-string: "volumeProvider may not be null"
        // type-ref: android.support.v4.media.session.ParcelableVolumeInfo
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeCallback:androidx.media.VolumeProviderCompat$Callback
        // invoke: androidx.media.VolumeProviderCompat.setCallback(androidx.media.VolumeProviderCompat$Callback):void
        // invoke: androidx.media.VolumeProviderCompat.getVolumeControl():int
        // invoke: androidx.media.VolumeProviderCompat.getMaxVolume():int
        // invoke: androidx.media.VolumeProviderCompat.getCurrentVolume():int
        // invoke: android.support.v4.media.session.ParcelableVolumeInfo.<init>(int, int, int, int, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendVolumeInfoChanged(android.support.v4.media.session.ParcelableVolumeInfo):void
        // invoke: androidx.media.VolumeProviderCompat.setCallback(androidx.media.VolumeProviderCompat$Callback):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setQueue(java.util.List):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueue:java.util.List
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendQueue(java.util.List):void
    }
    public setQueueTitle(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueueTitle:java.lang.CharSequence
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendQueueTitle(java.lang.CharSequence):void
    }
    public setRatingType(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRatingType:int
    }
    setRccState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.getRccStateFromState(int):int
        // invoke: android.media.RemoteControlClient.setPlaybackState(int):void
    }
    public setRepeatMode(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRepeatMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRepeatMode:int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendRepeatMode(int):void
    }
    public setSessionActivity(android.app.PendingIntent):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mSessionActivity:android.app.PendingIntent
    }
    public setShuffleMode(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mShuffleMode:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mShuffleMode:int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.sendShuffleMode(int):void
    }
    setVolumeTo(int, int):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeType:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mVolumeProvider:androidx.media.VolumeProviderCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mLocalStream:int
        // invoke: androidx.media.VolumeProviderCompat.onSetVolumeTo(int):void
        // invoke: android.media.AudioManager.setStreamVolume(int, int, int):void
    }
    unregisterMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // invoke: android.media.AudioManager.unregisterMediaButtonEventReceiver(android.content.ComponentName):void
    }
    update():boolean {
        // registers=5, insnsUnits=117, instructions=59, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsActive:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverIntent:android.app.PendingIntent
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverComponentName:android.content.ComponentName
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverIntent:android.app.PendingIntent
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverComponentName:android.content.ComponentName
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mFlags:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverIntent:android.app.PendingIntent
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mMediaButtonReceiverComponentName:android.content.ComponentName
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsMbrRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mIsRccRegistered:boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.registerMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.unregisterMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void
        // invoke: android.media.AudioManager.registerRemoteControlClient(android.media.RemoteControlClient):void
        // invoke: android.media.RemoteControlClient.setPlaybackState(int):void
        // invoke: android.media.AudioManager.unregisterRemoteControlClient(android.media.RemoteControlClient):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.unregisterMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void
        // invoke: android.media.RemoteControlClient.setPlaybackState(int):void
        // invoke: android.media.AudioManager.unregisterRemoteControlClient(android.media.RemoteControlClient):void
    }
}
