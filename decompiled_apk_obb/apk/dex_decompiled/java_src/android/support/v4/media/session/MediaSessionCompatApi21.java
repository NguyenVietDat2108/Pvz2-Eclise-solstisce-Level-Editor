package android.support.v4.media.session;
// SourceFile: MediaSessionCompatApi21.java from classes.dex
class MediaSessionCompatApi21 {
    static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createCallback(android.support.v4.media.session.MediaSessionCompatApi21$Callback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy
        // invoke: android.support.v4.media.session.MediaSessionCompatApi21$CallbackProxy.<init>(android.support.v4.media.session.MediaSessionCompatApi21$Callback):void
    }
    public static createSession(android.content.Context, java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.<init>(android.content.Context, java.lang.String):void
    }
    public static getSessionToken(java.lang.Object):android.os.Parcelable {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.getSessionToken():android.media.session.MediaSession$Token
    }
    public static hasCallback(java.lang.Object):boolean {
        // registers=4, insnsUnits=33, instructions=18, tries=1
        // const-string: "mCallback"
        // const-string: "MediaSessionCompatApi21"
        // const-string: "Failed to get mCallback object."
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static isActive(java.lang.Object):boolean {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.isActive():boolean
    }
    public static release(java.lang.Object):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.release():void
    }
    public static sendSessionEvent(java.lang.Object, java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.sendSessionEvent(java.lang.String, android.os.Bundle):void
    }
    public static setActive(java.lang.Object, boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setActive(boolean):void
    }
    public static setCallback(java.lang.Object, java.lang.Object, android.os.Handler):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: android.media.session.MediaSession$Callback
        // invoke: android.media.session.MediaSession.setCallback(android.media.session.MediaSession$Callback, android.os.Handler):void
    }
    public static setExtras(java.lang.Object, android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setExtras(android.os.Bundle):void
    }
    public static setFlags(java.lang.Object, int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setFlags(int):void
    }
    public static setMediaButtonReceiver(java.lang.Object, android.app.PendingIntent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setMediaButtonReceiver(android.app.PendingIntent):void
    }
    public static setMetadata(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: android.media.MediaMetadata
        // invoke: android.media.session.MediaSession.setMetadata(android.media.MediaMetadata):void
    }
    public static setPlaybackState(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: android.media.session.PlaybackState
        // invoke: android.media.session.MediaSession.setPlaybackState(android.media.session.PlaybackState):void
    }
    public static setPlaybackToLocal(java.lang.Object, int):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // type-ref: android.media.AudioAttributes$Builder
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setLegacyStreamType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
        // invoke: android.media.session.MediaSession.setPlaybackToLocal(android.media.AudioAttributes):void
    }
    public static setPlaybackToRemote(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: android.media.VolumeProvider
        // invoke: android.media.session.MediaSession.setPlaybackToRemote(android.media.VolumeProvider):void
    }
    public static setQueue(java.lang.Object, java.util.List):void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // type-ref: android.media.session.MediaSession
        // type-ref: java.util.ArrayList
        // type-ref: android.media.session.MediaSession$QueueItem
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setQueue(java.util.List):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.media.session.MediaSession.setQueue(java.util.List):void
    }
    public static setQueueTitle(java.lang.Object, java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setQueueTitle(java.lang.CharSequence):void
    }
    public static setSessionActivity(java.lang.Object, android.app.PendingIntent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaSession
        // invoke: android.media.session.MediaSession.setSessionActivity(android.app.PendingIntent):void
    }
    public static verifySession(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "mediaSession is not a valid MediaSession object"
        // type-ref: android.media.session.MediaSession
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static verifyToken(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "token is not a valid MediaSession.Token object"
        // type-ref: android.media.session.MediaSession$Token
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
