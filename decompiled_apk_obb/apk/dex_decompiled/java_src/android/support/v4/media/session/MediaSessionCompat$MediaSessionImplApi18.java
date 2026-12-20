package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi18 extends android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase {
    private static boolean sIsMbrPendingIntentSupported;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.<init>(android.content.Context, java.lang.String, android.content.ComponentName, android.app.PendingIntent):void
    }
    getRccTransportControlFlagsFromActions(long):int {
        // registers=7, insnsUnits=16, instructions=9, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.getRccTransportControlFlagsFromActions(long):int
    }
    registerMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void {
        // registers=5, insnsUnits=28, instructions=14, tries=1
        // const-string: "MediaSessionCompat"
        // const-string: "Unable to register media button event receiver with PendingIntent, falling back to ComponentName."
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->sIsMbrPendingIntentSupported:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->mAudioManager:android.media.AudioManager
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->sIsMbrPendingIntentSupported:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->sIsMbrPendingIntentSupported:boolean
        // invoke: android.media.AudioManager.registerMediaButtonEventReceiver(android.app.PendingIntent):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.registerMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void
    }
    public setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18$1
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->mRcc:android.media.RemoteControlClient
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->mRcc:android.media.RemoteControlClient
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setCallback(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Handler):void
        // invoke: android.media.RemoteControlClient.setPlaybackPositionUpdateListener(android.media.RemoteControlClient$OnPlaybackPositionUpdateListener):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18$1.<init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18):void
        // invoke: android.media.RemoteControlClient.setPlaybackPositionUpdateListener(android.media.RemoteControlClient$OnPlaybackPositionUpdateListener):void
    }
    setRccState(android.support.v4.media.session.PlaybackStateCompat):void {
        // registers=12, insnsUnits=65, instructions=35, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->mRcc:android.media.RemoteControlClient
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPosition():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getPlaybackSpeed():float
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getLastPositionUpdateTime():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getState():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18.getRccStateFromState(int):int
        // invoke: android.media.RemoteControlClient.setPlaybackState(int, long, float):void
    }
    unregisterMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->sIsMbrPendingIntentSupported:boolean
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi18->mAudioManager:android.media.AudioManager
        // invoke: android.media.AudioManager.unregisterMediaButtonEventReceiver(android.app.PendingIntent):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.unregisterMediaButtonEventReceiver(android.app.PendingIntent, android.content.ComponentName):void
    }
}
