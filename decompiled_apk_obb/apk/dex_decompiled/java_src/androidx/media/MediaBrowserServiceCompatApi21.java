package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi21.java from classes.dex
class MediaBrowserServiceCompatApi21 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createService(android.content.Context, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor
        // invoke: androidx.media.MediaBrowserServiceCompatApi21$MediaBrowserServiceAdaptor.<init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi21$ServiceCompatProxy):void
    }
    public static notifyChildrenChanged(java.lang.Object, java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // invoke: android.service.media.MediaBrowserService.notifyChildrenChanged(java.lang.String):void
    }
    public static onBind(java.lang.Object, android.content.Intent):android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // invoke: android.service.media.MediaBrowserService.onBind(android.content.Intent):android.os.IBinder
    }
    public static onCreate(java.lang.Object):void {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // invoke: android.service.media.MediaBrowserService.onCreate():void
    }
    public static setSessionToken(java.lang.Object, java.lang.Object):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // type-ref: android.media.session.MediaSession$Token
        // invoke: android.service.media.MediaBrowserService.setSessionToken(android.media.session.MediaSession$Token):void
    }
}
