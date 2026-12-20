package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi23 extends androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21 implements androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy {
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21.<init>(androidx.media.MediaBrowserServiceCompat):void
    }
    public onCreate():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23->mServiceObj:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23->mServiceObj:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi23.createService(android.content.Context, androidx.media.MediaBrowserServiceCompatApi23$ServiceCompatProxy):java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.onCreate(java.lang.Object):void
    }
    public onLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23$1.<init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi23, java.lang.Object, androidx.media.MediaBrowserServiceCompatApi21$ResultWrapper):void
        // invoke: androidx.media.MediaBrowserServiceCompat.onLoadItem(java.lang.String, androidx.media.MediaBrowserServiceCompat$Result):void
    }
}
