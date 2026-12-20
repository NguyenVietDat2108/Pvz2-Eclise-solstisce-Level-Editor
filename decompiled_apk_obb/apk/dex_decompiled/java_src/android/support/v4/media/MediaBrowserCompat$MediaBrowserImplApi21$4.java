package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplApi21$4 implements java.lang.Runnable {
    final android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21 this$0;
    final android.support.v4.media.MediaBrowserCompat$SearchCallback val$callback;
    final android.os.Bundle val$extras;
    final java.lang.String val$query;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$SearchCallback, java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->this$0:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$callback:android.support.v4.media.MediaBrowserCompat$SearchCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$query:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$extras:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$callback:android.support.v4.media.MediaBrowserCompat$SearchCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$query:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4->val$extras:android.os.Bundle
        // invoke: android.support.v4.media.MediaBrowserCompat$SearchCallback.onError(java.lang.String, android.os.Bundle):void
    }
}
