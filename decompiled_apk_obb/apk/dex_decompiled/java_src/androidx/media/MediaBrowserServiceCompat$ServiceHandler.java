package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
final class MediaBrowserServiceCompat$ServiceHandler extends android.os.Handler {
    private final androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl mServiceBinderImpl;
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // invoke: android.os.Handler.<init>():void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.<init>(androidx.media.MediaBrowserServiceCompat):void
    }
    public handleMessage(android.os.Message):void {
        // registers=11, insnsUnits=328, instructions=142, tries=0
        // const-string: "data_callback_token"
        // const-string: "data_calling_uid"
        // const-string: "data_calling_pid"
        // const-string: "data_package_name"
        // const-string: "data_root_hints"
        // const-string: "data_result_receiver"
        // const-string: "data_media_item_id"
        // const-string: "Unhandled message: "
        // const-string: "\n  Service version: "
        // const-string: "\n  Client version: "
        // const-string: "MBServiceCompat"
        // const-string: "data_custom_action_extras"
        // const-string: "data_custom_action"
        // const-string: "data_search_extras"
        // const-string: "data_search_query"
        // const-string: "data_options"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.os.ResultReceiver
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: android.support.v4.os.ResultReceiver
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: android.support.v4.os.ResultReceiver
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceHandler->mServiceBinderImpl:androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // invoke: android.os.Message.getData():android.os.Bundle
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
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.search(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.unregisterCallbacks(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.registerCallbacks(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.getMediaItem(java.lang.String, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.removeSubscription(java.lang.String, android.os.IBinder, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.disconnect(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceCallbacksCompat.<init>(android.os.Messenger):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl.connect(java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
    }
    public postOrRun(java.lang.Runnable):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.getLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.post(java.lang.Runnable):boolean
    }
    public sendMessageAtTime(android.os.Message, long):boolean {
        // registers=7, insnsUnits=36, instructions=17, tries=0
        // const-string: "data_calling_uid"
        // const-string: "data_calling_pid"
        // type-ref: android.support.v4.media.MediaBrowserCompat
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Binder.getCallingPid():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Handler.sendMessageAtTime(android.os.Message, long):boolean
    }
}
