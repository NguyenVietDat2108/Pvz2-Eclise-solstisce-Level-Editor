package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$2 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat this$0;
    final android.support.v4.os.ResultReceiver val$receiver;

    <init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$2->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$2->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    onResultSent(android.support.v4.media.MediaBrowserCompat$MediaItem):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "media_item"
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$2->val$receiver:android.support.v4.os.ResultReceiver
        // field-ref: androidx.media.MediaBrowserServiceCompat$2->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$2.getFlags():int
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // invoke: androidx.media.MediaBrowserServiceCompat$2.onResultSent(android.support.v4.media.MediaBrowserCompat$MediaItem):void
    }
}
