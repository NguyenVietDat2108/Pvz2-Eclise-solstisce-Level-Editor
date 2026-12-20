package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1 implements java.lang.Runnable {
    final androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21 this$1;
    final android.support.v4.media.session.MediaSessionCompat$Token val$token;

    <init>(androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21, android.support.v4.media.session.MediaSessionCompat$Token):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->val$token:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=69, instructions=34, tries=0
        // const-string: "extra_session_binder"
        // type-ref: android.os.Bundle
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mRootExtrasList:java.util.List
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->val$token:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mRootExtrasList:java.util.List
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mRootExtrasList:java.util.List
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->this$1:androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21->mServiceObj:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$MediaBrowserServiceImplApi21$1->val$token:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: java.util.List.isEmpty():boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: java.util.List.clear():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getToken():java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompatApi21.setSessionToken(java.lang.Object, java.lang.Object):void
    }
}
