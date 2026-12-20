package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplApi21 implements android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl, android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl, android.support.v4.media.MediaBrowserCompat$ConnectionCallback$ConnectionCallbackInternal {
    protected final java.lang.Object mBrowserObj;
    protected android.os.Messenger mCallbacksMessenger;
    final android.content.Context mContext;
    protected final android.support.v4.media.MediaBrowserCompat$CallbackHandler mHandler;
    private android.support.v4.media.session.MediaSessionCompat$Token mMediaSessionToken;
    private android.os.Bundle mNotifyChildrenChangedOptions;
    protected final android.os.Bundle mRootHints;
    protected android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper mServiceBinderWrapper;
    protected int mServiceVersion;
    private final androidx.collection.ArrayMap mSubscriptions;

    <init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void {
        // registers=7, insnsUnits=50, instructions=23, tries=0
        // const-string: "extra_client_version"
        // type-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // type-ref: androidx.collection.ArrayMap
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mContext:android.content.Context
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mRootHints:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$ConnectionCallback->mConnectionCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl):void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback.setInternalConnectionCallback(android.support.v4.media.MediaBrowserCompat$ConnectionCallback$ConnectionCallbackInternal):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.createBrowser(android.content.Context, android.content.ComponentName, java.lang.Object, android.os.Bundle):java.lang.Object
    }
    public connect():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.connect(java.lang.Object):void
    }
    public disconnect():void {
        // registers=3, insnsUnits=25, instructions=12, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "Remote error unregistering client messenger."
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.unregisterCallbackMessenger(android.os.Messenger):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.disconnect(java.lang.Object):void
    }
    public getExtras():android.os.Bundle {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getExtras(java.lang.Object):android.os.Bundle
    }
    public getItem(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback):void {
        // registers=7, insnsUnits=111, instructions=51, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "Not connected, unable to retrieve the MediaItem."
        // const-string: "Remote error getting media item: "
        // const-string: "cb is null"
        // const-string: "mediaId is empty"
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$1
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$2
        // type-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$3
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.isConnected(java.lang.Object):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$1.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$ItemCallback, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$2.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$ItemCallback, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemReceiver.<init>(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.getMediaItem(java.lang.String, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$3.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$ItemCallback, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getNotifyChildrenChangedOptions():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mNotifyChildrenChangedOptions:android.os.Bundle
    }
    public getRoot():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getRoot(java.lang.Object):java.lang.String
    }
    public getServiceComponent():android.content.ComponentName {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getServiceComponent(java.lang.Object):android.content.ComponentName
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getSessionToken(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.fromToken(java.lang.Object):android.support.v4.media.session.MediaSessionCompat$Token
    }
    public isConnected():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.isConnected(java.lang.Object):boolean
    }
    public onConnected():void {
        // registers=5, insnsUnits=91, instructions=45, tries=1
        // const-string: "extra_service_version"
        // const-string: "extra_messenger"
        // const-string: "MediaBrowserCompat"
        // const-string: "Remote error registering client messenger."
        // const-string: "extra_session_binder"
        // type-ref: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // type-ref: android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceVersion:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mRootHints:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mContext:android.content.Context
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getExtras(java.lang.Object):android.os.Bundle
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.<init>(android.os.IBinder, android.os.Bundle):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.setCallbacksMessenger(android.os.Messenger):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.registerCallbackMessenger(android.content.Context, android.os.Messenger):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.BundleCompat.getBinder(android.os.Bundle, java.lang.String):android.os.IBinder
        // invoke: android.support.v4.media.session.IMediaSession$Stub.asInterface(android.os.IBinder):android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.getSessionToken(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.fromToken(java.lang.Object, android.support.v4.media.session.IMediaSession):android.support.v4.media.session.MediaSessionCompat$Token
    }
    public onConnectionFailed():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onConnectionFailed(android.os.Messenger):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onConnectionSuspended():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.setCallbacksMessenger(android.os.Messenger):void
    }
    public onLoadChildren(android.os.Messenger, java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void {
        // registers=7, insnsUnits=79, instructions=39, tries=0
        // const-string: "onLoadChildren for id that isn't subscribed id="
        // const-string: "MediaBrowserCompat"
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mNotifyChildrenChangedOptions:android.os.Bundle
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallback(android.os.Bundle):android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onError(java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List):void
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onError(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.onChildrenLoaded(java.lang.String, java.util.List, android.os.Bundle):void
    }
    public onServiceConnected(android.os.Messenger, java.lang.String, android.support.v4.media.session.MediaSessionCompat$Token, android.os.Bundle):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public search(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback):void {
        // registers=8, insnsUnits=83, instructions=38, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "The connected service doesn't support search."
        // const-string: "Remote error searching items with query: "
        // const-string: "search() called while not connected"
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4
        // type-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$5
        // type-ref: java.lang.IllegalStateException
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21.isConnected():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$4.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$SearchCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver.<init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.search(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$5.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$SearchCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback):void {
        // registers=8, insnsUnits=132, instructions=57, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "The connected service doesn't support sendCustomAction."
        // const-string: "Remote error sending a custom action: action="
        // const-string: ", extras="
        // const-string: "Cannot send a custom action ("
        // const-string: ") with "
        // const-string: "extras "
        // const-string: " because the browser is not connected to the "
        // const-string: "service."
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$6
        // type-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$7
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21.isConnected():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$6.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver.<init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21$7.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public subscribe(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=6, insnsUnits=79, instructions=37, tries=1
        // const-string: "Remote error subscribing media item: "
        // const-string: "MediaBrowserCompat"
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mSubscriptionCallbackObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback.setSubscription(android.support.v4.media.MediaBrowserCompat$Subscription):void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.putCallback(android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.subscribe(java.lang.Object, java.lang.String, java.lang.Object):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=10, insnsUnits=152, instructions=73, tries=1
        // const-string: "removeSubscription failed with RemoteException parentId="
        // const-string: "MediaBrowserCompat"
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mBrowserObj:java.lang.Object
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplApi21->mSubscriptions:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.unsubscribe(java.lang.Object, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallbacks():java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getOptionsList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: android.support.v4.media.MediaBrowserCompatApi21.unsubscribe(java.lang.Object, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.removeSubscription(java.lang.String, android.os.IBinder, android.os.Messenger):void
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallbacks():java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getOptionsList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.removeSubscription(java.lang.String, android.os.IBinder, android.os.Messenger):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.isEmpty():boolean
        // invoke: androidx.collection.ArrayMap.remove(java.lang.Object):java.lang.Object
    }
}
