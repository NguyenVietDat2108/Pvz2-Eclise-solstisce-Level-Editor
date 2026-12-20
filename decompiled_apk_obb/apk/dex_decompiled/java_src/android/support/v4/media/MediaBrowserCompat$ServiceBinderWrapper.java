package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$ServiceBinderWrapper {
    private android.os.Messenger mMessenger;
    private android.os.Bundle mRootHints;

    public <init>(android.os.IBinder, android.os.Bundle):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper->mMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper->mRootHints:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Messenger.<init>(android.os.IBinder):void
    }
    private sendRequest(int, android.os.Bundle, android.os.Messenger):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper->mMessenger:android.os.Messenger
        // invoke: android.os.Message.obtain():android.os.Message
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: android.os.Messenger.send(android.os.Message):void
    }
    addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, android.os.Messenger):void {
        // registers=7, insnsUnits=25, instructions=11, tries=0
        // const-string: "data_media_item_id"
        // const-string: "data_callback_token"
        // const-string: "data_options"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    connect(android.content.Context, android.os.Messenger):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "data_package_name"
        // const-string: "data_root_hints"
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper->mRootHints:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    disconnect(android.os.Messenger):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    getMediaItem(java.lang.String, android.support.v4.os.ResultReceiver, android.os.Messenger):void {
        // registers=6, insnsUnits=20, instructions=9, tries=0
        // const-string: "data_media_item_id"
        // const-string: "data_result_receiver"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    registerCallbackMessenger(android.content.Context, android.os.Messenger):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // const-string: "data_package_name"
        // const-string: "data_root_hints"
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper->mRootHints:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    removeSubscription(java.lang.String, android.os.IBinder, android.os.Messenger):void {
        // registers=6, insnsUnits=20, instructions=9, tries=0
        // const-string: "data_media_item_id"
        // const-string: "data_callback_token"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    search(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // const-string: "data_search_query"
        // const-string: "data_search_extras"
        // const-string: "data_result_receiver"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // const-string: "data_custom_action"
        // const-string: "data_custom_action_extras"
        // const-string: "data_result_receiver"
        // type-ref: android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
    unregisterCallbackMessenger(android.os.Messenger):void {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendRequest(int, android.os.Bundle, android.os.Messenger):void
    }
}
