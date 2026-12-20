package android.support.v4.media.session;
// SourceFile: MediaSessionCompatApi24.java from classes.dex
class MediaSessionCompatApi24$CallbackProxy extends android.support.v4.media.session.MediaSessionCompatApi23$CallbackProxy {
    public <init>(android.support.v4.media.session.MediaSessionCompatApi24$Callback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.support.v4.media.session.MediaSessionCompatApi23$CallbackProxy.<init>(android.support.v4.media.session.MediaSessionCompatApi23$Callback):void
    }
    public onPrepare():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi24$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24$Callback.onPrepare():void
    }
    public onPrepareFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi24$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24$Callback.onPrepareFromMediaId(java.lang.String, android.os.Bundle):void
    }
    public onPrepareFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi24$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24$Callback.onPrepareFromSearch(java.lang.String, android.os.Bundle):void
    }
    public onPrepareFromUri(android.net.Uri, android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.support.v4.media.session.MediaSessionCompatApi24$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompatApi24$CallbackProxy->mCallback:android.support.v4.media.session.MediaSessionCompatApi21$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompatApi24$Callback.onPrepareFromUri(android.net.Uri, android.os.Bundle):void
    }
}
