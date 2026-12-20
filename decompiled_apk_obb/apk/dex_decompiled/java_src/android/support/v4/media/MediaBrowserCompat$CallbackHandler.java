package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$CallbackHandler extends android.os.Handler {
    private final java.lang.ref.WeakReference mCallbackImplRef;
    private java.lang.ref.WeakReference mCallbacksMessengerRef;

    <init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbackImplRef:java.lang.ref.WeakReference
        // invoke: android.os.Handler.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public handleMessage(android.os.Message):void {
        // registers=13, insnsUnits=175, instructions=85, tries=2
        // const-string: "MediaBrowserCompat"
        // const-string: "data_media_item_id"
        // const-string: "Unhandled message: "
        // const-string: "\n  Client version: "
        // const-string: "\n  Service version: "
        // const-string: "data_options"
        // const-string: "data_notify_children_changed_options"
        // const-string: "data_media_item_list"
        // const-string: "data_root_hints"
        // const-string: "data_media_session_token"
        // const-string: "Could not unparcel the data."
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl
        // type-ref: android.os.Messenger
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbacksMessengerRef:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbackImplRef:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbackImplRef:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbacksMessengerRef:java.lang.ref.WeakReference
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->what:int
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelableArrayList(java.lang.String):java.util.ArrayList
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl.onLoadChildren(android.os.Messenger, java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl.onConnectionFailed(android.os.Messenger):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl.onServiceConnected(android.os.Messenger, java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl.onConnectionFailed(android.os.Messenger):void
    }
    setCallbacksMessenger(android.os.Messenger):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler->mCallbacksMessengerRef:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
}
