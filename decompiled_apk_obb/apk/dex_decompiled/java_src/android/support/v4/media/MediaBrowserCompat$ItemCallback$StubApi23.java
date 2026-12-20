package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$ItemCallback$StubApi23 implements android.support.v4.media.MediaBrowserCompatApi23$ItemCallback {
    final android.support.v4.media.MediaBrowserCompat$ItemCallback this$0;

    <init>(android.support.v4.media.MediaBrowserCompat$ItemCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemCallback$StubApi23->this$0:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // invoke: java.lang.Object.<init>():void
    }
    public onError(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemCallback$StubApi23->this$0:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onError(java.lang.String):void
    }
    public onItemLoaded(android.os.Parcel):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaItem
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemCallback$StubApi23->this$0:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaItem->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.support.v4.media.MediaBrowserCompat$ItemCallback$StubApi23->this$0:android.support.v4.media.MediaBrowserCompat$ItemCallback
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onItemLoaded(android.support.v4.media.MediaBrowserCompat$MediaItem):void
        // invoke: android.os.Parcel.setDataPosition(int):void
        // invoke: android.os.Parcelable$Creator.createFromParcel(android.os.Parcel):java.lang.Object
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemCallback.onItemLoaded(android.support.v4.media.MediaBrowserCompat$MediaItem):void
    }
}
