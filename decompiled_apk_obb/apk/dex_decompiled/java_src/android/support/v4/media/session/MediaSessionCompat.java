package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
public class MediaSessionCompat {
    public static final java.lang.String ACTION_ARGUMENT_CAPTIONING_ENABLED;
    public static final java.lang.String ACTION_ARGUMENT_EXTRAS;
    public static final java.lang.String ACTION_ARGUMENT_MEDIA_ID;
    public static final java.lang.String ACTION_ARGUMENT_QUERY;
    public static final java.lang.String ACTION_ARGUMENT_RATING;
    public static final java.lang.String ACTION_ARGUMENT_REPEAT_MODE;
    public static final java.lang.String ACTION_ARGUMENT_SHUFFLE_MODE;
    public static final java.lang.String ACTION_ARGUMENT_URI;
    public static final java.lang.String ACTION_FLAG_AS_INAPPROPRIATE;
    public static final java.lang.String ACTION_FOLLOW;
    public static final java.lang.String ACTION_PLAY_FROM_URI;
    public static final java.lang.String ACTION_PREPARE;
    public static final java.lang.String ACTION_PREPARE_FROM_MEDIA_ID;
    public static final java.lang.String ACTION_PREPARE_FROM_SEARCH;
    public static final java.lang.String ACTION_PREPARE_FROM_URI;
    public static final java.lang.String ACTION_SET_CAPTIONING_ENABLED;
    public static final java.lang.String ACTION_SET_RATING;
    public static final java.lang.String ACTION_SET_REPEAT_MODE;
    public static final java.lang.String ACTION_SET_SHUFFLE_MODE;
    public static final java.lang.String ACTION_SKIP_AD;
    public static final java.lang.String ACTION_UNFOLLOW;
    public static final java.lang.String ARGUMENT_MEDIA_ATTRIBUTE;
    public static final java.lang.String ARGUMENT_MEDIA_ATTRIBUTE_VALUE;
    private static final java.lang.String DATA_CALLING_PACKAGE;
    private static final java.lang.String DATA_CALLING_PID;
    private static final java.lang.String DATA_CALLING_UID;
    private static final java.lang.String DATA_EXTRAS;
    public static final int FLAG_HANDLES_MEDIA_BUTTONS;
    public static final int FLAG_HANDLES_QUEUE_COMMANDS;
    public static final int FLAG_HANDLES_TRANSPORT_CONTROLS;
    public static final java.lang.String KEY_EXTRA_BINDER;
    public static final java.lang.String KEY_SESSION_TOKEN2_BUNDLE;
    public static final java.lang.String KEY_TOKEN;
    private static final int MAX_BITMAP_SIZE_IN_DP;
    public static final int MEDIA_ATTRIBUTE_ALBUM;
    public static final int MEDIA_ATTRIBUTE_ARTIST;
    public static final int MEDIA_ATTRIBUTE_PLAYLIST;
    static final java.lang.String TAG;
    static int sMaxBitmapSize;
    private final java.util.ArrayList mActiveListeners;
    private final android.support.v4.media.session.MediaControllerCompat mController;
    private final android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl mImpl;

    private <init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.support.v4.media.session.MediaSessionCompat$3
        // type-ref: android.support.v4.media.session.MediaControllerCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mActiveListeners:java.util.ArrayList
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mController:android.support.v4.media.session.MediaControllerCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getMediaSession():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21.hasCallback(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$3.<init>(android.support.v4.media.session.MediaSessionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaControllerCompat.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat):void
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
    }
    public <init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent, android.os.Bundle):void
    }
    private <init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent, android.os.Bundle):void {
        // registers=8, insnsUnits=186, instructions=89, tries=0
        // const-string: "MediaSessionCompat"
        // const-string: "Couldn't find a unique registered media button receiver in the given context."
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "tag must not be null or empty"
        // const-string: "context must not be null"
        // type-ref: java.util.ArrayList
        // type-ref: android.content.Intent
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi28
        // type-ref: android.support.v4.media.session.MediaSessionCompat$1
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // type-ref: android.support.v4.media.session.MediaSessionCompat$2
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // type-ref: android.support.v4.media.session.MediaControllerCompat
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mActiveListeners:java.util.ArrayList
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mController:android.support.v4.media.session.MediaControllerCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat->sMaxBitmapSize:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat->sMaxBitmapSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.media.session.MediaButtonReceiver.getMediaButtonReceiverComponent(android.content.Context):android.content.ComponentName
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi28.<init>(android.content.Context, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$1.<init>(android.support.v4.media.session.MediaSessionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setMediaButtonReceiver(android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.<init>(android.content.Context, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$2.<init>(android.support.v4.media.session.MediaSessionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setMediaButtonReceiver(android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaControllerCompat.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(android.content.Context, java.lang.String, android.os.Bundle):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent, android.os.Bundle):void
    }
    public static ensureClassLoader(android.os.Bundle):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
    }
    public static fromMediaSession(android.content.Context, java.lang.Object):android.support.v4.media.session.MediaSessionCompat {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.<init>(java.lang.Object):void
        // invoke: android.support.v4.media.session.MediaSessionCompat.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl):void
    }
    static getStateWithUpdatedPosition(android.support.v4.media.session.PlaybackStateCompat, android.support.v4.media.MediaMetadataCompat):android.support.v4.media.session.PlaybackStateCompat {
        // registers=16, insnsUnits=116, instructions=64, tries=0
        // const-string: "android.media.metadata.DURATION"
        // type-ref: android.support.v4.media.session.PlaybackStateCompat$Builder
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPosition():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getLastPositionUpdateTime():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPlaybackSpeed():float
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPosition():long
        // invoke: android.support.v4.media.MediaMetadataCompat.containsKey(java.lang.String):boolean
        // invoke: android.support.v4.media.MediaMetadataCompat.getLong(java.lang.String):long
        // invoke: android.support.v4.media.session.PlaybackStateCompat$Builder.<init>(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPlaybackSpeed():float
        // invoke: android.support.v4.media.session.PlaybackStateCompat$Builder.setState(int, long, float, long):android.support.v4.media.session.PlaybackStateCompat$Builder
        // invoke: android.support.v4.media.session.PlaybackStateCompat$Builder.build():android.support.v4.media.session.PlaybackStateCompat
    }
    public addOnActiveChangeListener(android.support.v4.media.session.MediaSessionCompat$OnActiveChangeListener):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Listener may not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mActiveListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getCallingPackage():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getCallingPackage():java.lang.String
    }
    public getController():android.support.v4.media.session.MediaControllerCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mController:android.support.v4.media.session.MediaControllerCompat
    }
    public final getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getCurrentControllerInfo():androidx.media.MediaSessionManager$RemoteUserInfo
    }
    public getMediaSession():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getMediaSession():java.lang.Object
    }
    public getRemoteControlClient():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getRemoteControlClient():java.lang.Object
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
    }
    public isActive():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.isActive():boolean
    }
    public release():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.release():void
    }
    public removeOnActiveChangeListener(android.support.v4.media.session.MediaSessionCompat$OnActiveChangeListener):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Listener may not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mActiveListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public sendSessionEvent(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "event cannot be null or empty"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.sendSessionEvent(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setActive(boolean):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$OnActiveChangeListener
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mActiveListeners:java.util.ArrayList
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setActive(boolean):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$OnActiveChangeListener.onActiveChanged():void
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: android.os.Handler
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void
        // invoke: android.os.Handler.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void
    }
    public setCaptioningEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setCaptioningEnabled(boolean):void
    }
    public setExtras(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setExtras(android.os.Bundle):void
    }
    public setFlags(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setFlags(int):void
    }
    public setMediaButtonReceiver(android.app.PendingIntent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setMediaButtonReceiver(android.app.PendingIntent):void
    }
    public setMetadata(android.support.v4.media.MediaMetadataCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setMetadata(android.support.v4.media.MediaMetadataCompat):void
    }
    public setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setPlaybackState(android.support.v4.media.session.PlaybackStateCompat):void
    }
    public setPlaybackToLocal(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setPlaybackToLocal(int):void
    }
    public setPlaybackToRemote(androidx.media.VolumeProviderCompat):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "volumeProvider may not be null!"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setPlaybackToRemote(androidx.media.VolumeProviderCompat):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setQueue(java.util.List):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setQueue(java.util.List):void
    }
    public setQueueTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setQueueTitle(java.lang.CharSequence):void
    }
    public setRatingType(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setRatingType(int):void
    }
    public setRepeatMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setRepeatMode(int):void
    }
    public setSessionActivity(android.app.PendingIntent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setSessionActivity(android.app.PendingIntent):void
    }
    public setShuffleMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat->mImpl:android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImpl.setShuffleMode(int):void
    }
}
