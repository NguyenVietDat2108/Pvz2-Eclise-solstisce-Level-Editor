package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceCallbacksCompat implements androidx.media.MediaBrowserServiceCompat$ServiceCallbacks {
    final android.os.Messenger mCallbacks;

    <init>(android.os.Messenger):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat->mCallbacks:android.os.Messenger
        // invoke: java.lang.Object.<init>():void
    }
    private sendRequest(int, android.os.Bundle):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat->mCallbacks:android.os.Messenger
        // invoke: android.os.Message.obtain():android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Messenger.send(android.os.Message):void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat->mCallbacks:android.os.Messenger
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
    }
    public onConnect(java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // const-string: "extra_service_version"
        // const-string: "data_media_item_id"
        // const-string: "data_media_session_token"
        // const-string: "data_root_hints"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.sendRequest(int, android.os.Bundle):void
    }
    public onConnectFailed():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.sendRequest(int, android.os.Bundle):void
    }
    public onLoadChildren(java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void {
        // registers=7, insnsUnits=45, instructions=21, tries=0
        // const-string: "data_media_item_id"
        // const-string: "data_options"
        // const-string: "data_notify_children_changed_options"
        // const-string: "data_media_item_list"
        // type-ref: android.os.Bundle
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: android.os.Bundle.putParcelableArrayList(java.lang.String, java.util.ArrayList):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.sendRequest(int, android.os.Bundle):void
    }
}
