package android.support.v4.media.session;
// SourceFile: MediaControllerCompatApi21.java from classes.dex
class MediaControllerCompatApi21 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static adjustVolume(java.lang.Object, int, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.adjustVolume(int, int):void
    }
    public static createCallback(android.support.v4.media.session.MediaControllerCompatApi21$Callback):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy
        // invoke: android.support.v4.media.session.MediaControllerCompatApi21$CallbackProxy.<init>(android.support.v4.media.session.MediaControllerCompatApi21$Callback):void
    }
    public static dispatchMediaButtonEvent(java.lang.Object, android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.dispatchMediaButtonEvent(android.view.KeyEvent):boolean
    }
    public static fromToken(android.content.Context, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // type-ref: android.media.session.MediaSession$Token
        // invoke: android.media.session.MediaController.<init>(android.content.Context, android.media.session.MediaSession$Token):void
    }
    public static getExtras(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getExtras():android.os.Bundle
    }
    public static getFlags(java.lang.Object):long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getFlags():long
    }
    public static getMediaController(android.app.Activity):java.lang.Object {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Activity.getMediaController():android.media.session.MediaController
    }
    public static getMetadata(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getMetadata():android.media.MediaMetadata
    }
    public static getPackageName(java.lang.Object):java.lang.String {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getPackageName():java.lang.String
    }
    public static getPlaybackInfo(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getPlaybackInfo():android.media.session.MediaController$PlaybackInfo
    }
    public static getPlaybackState(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getPlaybackState():android.media.session.PlaybackState
    }
    public static getQueue(java.lang.Object):java.util.List {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: android.media.session.MediaController
        // type-ref: java.util.ArrayList
        // invoke: android.media.session.MediaController.getQueue():java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public static getQueueTitle(java.lang.Object):java.lang.CharSequence {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getQueueTitle():java.lang.CharSequence
    }
    public static getRatingType(java.lang.Object):int {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getRatingType():int
    }
    public static getSessionActivity(java.lang.Object):android.app.PendingIntent {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getSessionActivity():android.app.PendingIntent
    }
    public static getSessionToken(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getSessionToken():android.media.session.MediaSession$Token
    }
    public static getTransportControls(java.lang.Object):java.lang.Object {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.getTransportControls():android.media.session.MediaController$TransportControls
    }
    public static registerCallback(java.lang.Object, java.lang.Object, android.os.Handler):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // type-ref: android.media.session.MediaController$Callback
        // invoke: android.media.session.MediaController.registerCallback(android.media.session.MediaController$Callback, android.os.Handler):void
    }
    public static sendCommand(java.lang.Object, java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.sendCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
    }
    public static setMediaController(android.app.Activity, java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.app.Activity.setMediaController(android.media.session.MediaController):void
    }
    public static setVolumeTo(java.lang.Object, int, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.media.session.MediaController
        // invoke: android.media.session.MediaController.setVolumeTo(int, int):void
    }
    public static unregisterCallback(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.media.session.MediaController
        // type-ref: android.media.session.MediaController$Callback
        // invoke: android.media.session.MediaController.unregisterCallback(android.media.session.MediaController$Callback):void
    }
}
