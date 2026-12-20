package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
public final class MediaControllerCompat {
    public static final java.lang.String COMMAND_ADD_QUEUE_ITEM;
    public static final java.lang.String COMMAND_ADD_QUEUE_ITEM_AT;
    public static final java.lang.String COMMAND_ARGUMENT_INDEX;
    public static final java.lang.String COMMAND_ARGUMENT_MEDIA_DESCRIPTION;
    public static final java.lang.String COMMAND_GET_EXTRA_BINDER;
    public static final java.lang.String COMMAND_REMOVE_QUEUE_ITEM;
    public static final java.lang.String COMMAND_REMOVE_QUEUE_ITEM_AT;
    static final java.lang.String TAG;
    private final android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl mImpl;
    private final java.util.HashSet mRegisteredCallbacks;
    private final android.support.v4.media.session.MediaSessionCompat$Token mToken;

    public <init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=5, insnsUnits=72, instructions=35, tries=0
        // const-string: "sessionToken must not be null"
        // type-ref: java.util.HashSet
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi24
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi23
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mRegisteredCallbacks:java.util.HashSet
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi24.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi23.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase.<init>(android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public <init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat):void {
        // registers=6, insnsUnits=84, instructions=44, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Failed to create MediaControllerImpl."
        // const-string: "session must not be null"
        // type-ref: java.util.HashSet
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi24
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi23
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mRegisteredCallbacks:java.util.HashSet
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi24.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi23.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplBase.<init>(android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getMediaController(android.app.Activity):android.support.v4.media.session.MediaControllerCompat {
        // registers=4, insnsUnits=58, instructions=31, tries=1
        // const-string: "MediaControllerCompat"
        // const-string: "Dead object in getMediaController."
        // type-ref: androidx.core.app.ComponentActivity
        // type-ref: androidx.core.app.ComponentActivity
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerExtraData
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerExtraData
        // type-ref: android.support.v4.media.session.MediaControllerCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.ComponentActivity.getExtraData(java.lang.Class):androidx.core.app.ComponentActivity$ExtraData
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerExtraData.getMediaController():android.support.v4.media.session.MediaControllerCompat
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getMediaController(android.app.Activity):java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.getSessionToken(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.fromToken(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaControllerCompat.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public static setMediaController(android.app.Activity, android.support.v4.media.session.MediaControllerCompat):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // type-ref: androidx.core.app.ComponentActivity
        // type-ref: androidx.core.app.ComponentActivity
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerExtraData
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerExtraData.<init>(android.support.v4.media.session.MediaControllerCompat):void
        // invoke: androidx.core.app.ComponentActivity.putExtraData(androidx.core.app.ComponentActivity$ExtraData):void
        // invoke: android.support.v4.media.session.MediaControllerCompat.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getToken():java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.fromToken(android.content.Context, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21.setMediaController(android.app.Activity, java.lang.Object):void
    }
    static validateCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=62, instructions=30, tries=0
        // const-string: "android.support.v4.media.session.action.FOLLOW"
        // const-string: "android.support.v4.media.session.action.UNFOLLOW"
        // const-string: "android.support.v4.media.session.ARGUMENT_MEDIA_ATTRIBUTE"
        // const-string: "An extra field android.support.v4.media.session.ARGUMENT_MEDIA_ATTRIBUTE is required for this action "
        // const-string: "."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.addQueueItem(android.support.v4.media.MediaDescriptionCompat):void
    }
    public addQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.addQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void
    }
    public adjustVolume(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.adjustVolume(int, int):void
    }
    public dispatchMediaButtonEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "KeyEvent may not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.dispatchMediaButtonEvent(android.view.KeyEvent):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getExtras():android.os.Bundle
    }
    public getFlags():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getFlags():long
    }
    public getMediaController():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getMediaController():java.lang.Object
    }
    public getMetadata():android.support.v4.media.MediaMetadataCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getMetadata():android.support.v4.media.MediaMetadataCompat
    }
    public getPackageName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getPackageName():java.lang.String
    }
    public getPlaybackInfo():android.support.v4.media.session.MediaControllerCompat$PlaybackInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getPlaybackInfo():android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
    }
    public getPlaybackState():android.support.v4.media.session.PlaybackStateCompat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getPlaybackState():android.support.v4.media.session.PlaybackStateCompat
    }
    public getQueue():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getQueue():java.util.List
    }
    public getQueueTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getQueueTitle():java.lang.CharSequence
    }
    public getRatingType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getRatingType():int
    }
    public getRepeatMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getRepeatMode():int
    }
    public getSessionActivity():android.app.PendingIntent {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getSessionActivity():android.app.PendingIntent
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mToken:android.support.v4.media.session.MediaSessionCompat$Token
    }
    public getSessionToken2Bundle():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getSessionToken2Bundle():android.os.Bundle
    }
    public getShuffleMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getShuffleMode():int
    }
    public getTransportControls():android.support.v4.media.session.MediaControllerCompat$TransportControls {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.getTransportControls():android.support.v4.media.session.MediaControllerCompat$TransportControls
    }
    public isCaptioningEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.isCaptioningEnabled():boolean
    }
    public isSessionReady():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.isSessionReady():boolean
    }
    public registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: android.support.v4.media.session.MediaControllerCompat.registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void
    }
    public registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "callback must not be null"
        // type-ref: android.os.Handler
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mRegisteredCallbacks:java.util.HashSet
        // invoke: android.os.Handler.<init>():void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.setHandler(android.os.Handler):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.registerCallback(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Handler):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void
    }
    public removeQueueItemAt(int):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem
        // invoke: android.support.v4.media.session.MediaControllerCompat.getQueue():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.getDescription():android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.session.MediaControllerCompat.removeQueueItem(android.support.v4.media.MediaDescriptionCompat):void
    }
    public sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "command must neither be null nor empty"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setVolumeTo(int, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.setVolumeTo(int, int):void
    }
    public unregisterCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // const-string: "callback must not be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mRegisteredCallbacks:java.util.HashSet
        // field-ref: android.support.v4.media.session.MediaControllerCompat->mImpl:android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl
        // invoke: java.util.HashSet.remove(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImpl.unregisterCallback(android.support.v4.media.session.MediaControllerCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.setHandler(android.os.Handler):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.setHandler(android.os.Handler):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
