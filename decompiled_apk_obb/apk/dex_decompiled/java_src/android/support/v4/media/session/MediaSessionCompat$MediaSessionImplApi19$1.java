package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplApi19$1 implements android.media.RemoteControlClient$OnMetadataUpdateListener {
    final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19 this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19
        // invoke: java.lang.Object.<init>():void
    }
    public onMetadataUpdate(int, java.lang.Object):void {
        // registers=9, insnsUnits=24, instructions=13, tries=0
        // type-ref: android.media.Rating
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19$1->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19
        // invoke: android.support.v4.media.RatingCompat.fromRating(java.lang.Object):android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi19.postToHandler(int, int, int, java.lang.Object, android.os.Bundle):void
    }
}
