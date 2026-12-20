package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver extends android.os.ResultReceiver {
    private java.lang.ref.WeakReference mMediaControllerImpl;

    <init>(android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver->mMediaControllerImpl:java.lang.ref.WeakReference
        // invoke: android.os.ResultReceiver.<init>(android.os.Handler):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    protected onReceiveResult(int, android.os.Bundle):void {
        // registers=6, insnsUnits=51, instructions=28, tries=1
        // const-string: "android.support.v4.media.session.EXTRA_BINDER"
        // const-string: "android.support.v4.media.session.SESSION_TOKEN2_BUNDLE"
        // type-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21$ExtraBinderRequestResultReceiver->mMediaControllerImpl:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mLock:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21->mSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.support.v4.media.session.IMediaSession$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.setExtraBinder(android.support.v4.media.session.IMediaSession):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.setSessionToken2Bundle(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$MediaControllerImplApi21.processPendingCallbacksLocked():void
    }
}
