package androidx.media;
// SourceFile: MediaBrowserServiceCompatApi26.java from classes.dex
class MediaBrowserServiceCompatApi26 {
    private static final java.lang.String TAG;
    static java.lang.reflect.Field sResultFlags;

    static <clinit>():void {
        // registers=2, insnsUnits=22, instructions=12, tries=1
        // const-string: "mFlags"
        // const-string: "MBSCompatApi26"
        // type-ref: android.service.media.MediaBrowserService$Result
        // field-ref: androidx.media.MediaBrowserServiceCompatApi26->sResultFlags:java.lang.reflect.Field
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createService(android.content.Context, androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompatApi26$MediaBrowserServiceAdaptor
        // invoke: androidx.media.MediaBrowserServiceCompatApi26$MediaBrowserServiceAdaptor.<init>(android.content.Context, androidx.media.MediaBrowserServiceCompatApi26$ServiceCompatProxy):void
    }
    public static getBrowserRootHints(java.lang.Object):android.os.Bundle {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // invoke: android.service.media.MediaBrowserService.getBrowserRootHints():android.os.Bundle
    }
    public static notifyChildrenChanged(java.lang.Object, java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.service.media.MediaBrowserService
        // invoke: android.service.media.MediaBrowserService.notifyChildrenChanged(java.lang.String, android.os.Bundle):void
    }
}
