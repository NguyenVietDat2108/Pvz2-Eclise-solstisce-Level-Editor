package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$3 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat this$0;
    final android.support.v4.os.ResultReceiver val$receiver;

    <init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$3->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$3->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.List
        // invoke: androidx.media.MediaBrowserServiceCompat$3.onResultSent(java.util.List):void
    }
    onResultSent(java.util.List):void {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "search_results"
        // type-ref: android.os.Bundle
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem[]
        // type-ref: android.os.Parcelable[]
        // field-ref: androidx.media.MediaBrowserServiceCompat$3->val$receiver:android.support.v4.os.ResultReceiver
        // field-ref: androidx.media.MediaBrowserServiceCompat$3->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$3.getFlags():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
    }
}
