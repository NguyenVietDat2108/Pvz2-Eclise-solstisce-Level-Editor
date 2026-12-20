package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$4 extends androidx.media.MediaBrowserServiceCompat$Result {
    final androidx.media.MediaBrowserServiceCompat this$0;
    final android.support.v4.os.ResultReceiver val$receiver;

    <init>(androidx.media.MediaBrowserServiceCompat, java.lang.Object, android.support.v4.os.ResultReceiver):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$4->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$4->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.<init>(java.lang.Object):void
    }
    onErrorSent(android.os.Bundle):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$4->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
    }
    onProgressUpdateSent(android.os.Bundle):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$4->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
    }
    onResultSent(android.os.Bundle):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$4->val$receiver:android.support.v4.os.ResultReceiver
        // invoke: android.support.v4.os.ResultReceiver.send(int, android.os.Bundle):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.os.Bundle
        // invoke: androidx.media.MediaBrowserServiceCompat$4.onResultSent(android.os.Bundle):void
    }
}
