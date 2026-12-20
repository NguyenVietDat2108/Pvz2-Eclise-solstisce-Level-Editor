package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$MediaBrowserImplBase implements android.support.v4.media.MediaBrowserCompat$MediaBrowserImpl, android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl {
    static final int CONNECT_STATE_CONNECTED;
    static final int CONNECT_STATE_CONNECTING;
    static final int CONNECT_STATE_DISCONNECTED;
    static final int CONNECT_STATE_DISCONNECTING;
    static final int CONNECT_STATE_SUSPENDED;
    final android.support.v4.media.MediaBrowserCompat$ConnectionCallback mCallback;
    android.os.Messenger mCallbacksMessenger;
    final android.content.Context mContext;
    private android.os.Bundle mExtras;
    final android.support.v4.media.MediaBrowserCompat$CallbackHandler mHandler;
    private android.support.v4.media.session.MediaSessionCompat$Token mMediaSessionToken;
    private android.os.Bundle mNotifyChildrenChangedOptions;
    final android.os.Bundle mRootHints;
    private java.lang.String mRootId;
    android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper mServiceBinderWrapper;
    final android.content.ComponentName mServiceComponent;
    android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection mServiceConnection;
    int mState;
    private final androidx.collection.ArrayMap mSubscriptions;

    public <init>(android.content.Context, android.content.ComponentName, android.support.v4.media.MediaBrowserCompat$ConnectionCallback, android.os.Bundle):void {
        // registers=6, insnsUnits=68, instructions=34, tries=0
        // const-string: "connection callback must not be null"
        // const-string: "service component must not be null"
        // const-string: "context must not be null"
        // type-ref: android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // type-ref: androidx.collection.ArrayMap
        // type-ref: android.os.Bundle
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mContext:android.content.Context
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallback:android.support.v4.media.MediaBrowserCompat$ConnectionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootHints:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserServiceCallbackImpl):void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static getStateLabel(int):java.lang.String {
        // registers=3, insnsUnits=47, instructions=27, tries=0
        // const-string: "UNKNOWN/"
        // const-string: "CONNECT_STATE_SUSPENDED"
        // const-string: "CONNECT_STATE_CONNECTED"
        // const-string: "CONNECT_STATE_CONNECTING"
        // const-string: "CONNECT_STATE_DISCONNECTED"
        // const-string: "CONNECT_STATE_DISCONNECTING"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private isCurrent(android.os.Messenger, java.lang.String):boolean {
        // registers=5, insnsUnits=66, instructions=31, tries=0
        // const-string: " for "
        // const-string: " with mCallbacksMessenger="
        // const-string: " this="
        // const-string: "MediaBrowserCompat"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public connect():void {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // const-string: "connect() called while neigther disconnecting nor disconnected (state="
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$1
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$1.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
    }
    public disconnect():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$2.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
    }
    dump():void {
        // registers=4, insnsUnits=210, instructions=87, tries=0
        // const-string: "MediaBrowserCompat"
        // const-string: "MediaBrowserCompat..."
        // const-string: "  mServiceComponent="
        // const-string: "  mCallback="
        // const-string: "  mRootHints="
        // const-string: "  mState="
        // const-string: "  mServiceConnection="
        // const-string: "  mServiceBinderWrapper="
        // const-string: "  mCallbacksMessenger="
        // const-string: "  mRootId="
        // const-string: "  mMediaSessionToken="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallback:android.support.v4.media.MediaBrowserCompat$ConnectionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootHints:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    forceCloseConnection():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mContext:android.content.Context
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceConnection:android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$MediaServiceConnection
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.setCallbacksMessenger(android.os.Messenger):void
    }
    public getExtras():android.os.Bundle {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "getExtras() called while not connected (state="
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getItem(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback):void {
        // registers=7, insnsUnits=94, instructions=43, tries=1
        // const-string: "MediaBrowserCompat"
        // const-string: "Not connected, unable to retrieve the MediaItem."
        // const-string: "Remote error getting media item: "
        // const-string: "cb is null"
        // const-string: "mediaId is empty"
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$3
        // type-ref: android.support.v4.media.MediaBrowserCompat$ItemReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$4
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$3.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase, android.support.v4.media.MediaBrowserCompat$ItemCallback, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$ItemReceiver.<init>(java.lang.String, android.support.v4.media.MediaBrowserCompat$ItemCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.getMediaItem(java.lang.String, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$4.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase, android.support.v4.media.MediaBrowserCompat$ItemCallback, java.lang.String):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public getNotifyChildrenChangedOptions():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mNotifyChildrenChangedOptions:android.os.Bundle
    }
    public getRoot():java.lang.String {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "getRoot() called while not connected(state="
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getServiceComponent():android.content.ComponentName {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "getServiceComponent() called while not connected (state="
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "getSessionToken() called while not connected(state="
        // const-string: ")"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public isConnected():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
    }
    public onConnectionFailed(android.os.Messenger):void {
        // registers=4, insnsUnits=79, instructions=36, tries=0
        // const-string: "onConnectFailed for "
        // const-string: "MediaBrowserCompat"
        // const-string: "onConnectFailed"
        // const-string: "onConnect from service while mState="
        // const-string: "... ignoring"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallback:android.support.v4.media.MediaBrowserCompat$ConnectionCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isCurrent(android.os.Messenger, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.forceCloseConnection():void
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback.onConnectionFailed():void
    }
    public onLoadChildren(android.os.Messenger, java.lang.String, java.util.List, android.os.Bundle, android.os.Bundle):void {
        // registers=8, insnsUnits=117, instructions=55, tries=0
        // const-string: "onLoadChildren"
        // const-string: "MediaBrowserCompat"
        // const-string: "onLoadChildren for "
        // const-string: " id="
        // const-string: "onLoadChildren for id that isn't subscribed id="
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceComponent:android.content.ComponentName
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mNotifyChildrenChangedOptions:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mNotifyChildrenChangedOptions:android.os.Bundle
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isCurrent(android.os.Messenger, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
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
        // registers=11, insnsUnits=153, instructions=75, tries=1
        // const-string: "onConnect"
        // const-string: "MediaBrowserCompat"
        // const-string: "onConnect from service while mState="
        // const-string: "... ignoring"
        // const-string: "ServiceCallbacks.onConnect..."
        // const-string: "addSubscription failed with RemoteException."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback
        // type-ref: android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mRootId:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mMediaSessionToken:android.support.v4.media.session.MediaSessionCompat$Token
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // field-ref: android.support.v4.media.MediaBrowserCompat->DEBUG:boolean
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallback:android.support.v4.media.MediaBrowserCompat$ConnectionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isCurrent(android.os.Messenger, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.dump():void
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback.onConnected():void
        // invoke: androidx.collection.ArrayMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallbacks():java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getOptionsList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, android.os.Messenger):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public search(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback):void {
        // registers=7, insnsUnits=89, instructions=40, tries=1
        // const-string: "Remote error searching items with query: "
        // const-string: "MediaBrowserCompat"
        // const-string: "search() called while not connected (state="
        // const-string: ")"
        // type-ref: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$5
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mState:int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$SearchResultReceiver.<init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SearchCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.search(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$5.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase, android.support.v4.media.MediaBrowserCompat$SearchCallback, java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CallbackHandler.post(java.lang.Runnable):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.getStateLabel(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback):void {
        // registers=7, insnsUnits=111, instructions=48, tries=1
        // const-string: "Remote error sending a custom action: action="
        // const-string: ", extras="
        // const-string: "MediaBrowserCompat"
        // const-string: "Cannot send a custom action ("
        // const-string: ") with "
        // const-string: "extras "
        // const-string: " because the browser is not connected to the "
        // const-string: "service."
        // type-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver
        // type-ref: java.lang.StringBuilder
        // type-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$6
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mHandler:android.support.v4.media.MediaBrowserCompat$CallbackHandler
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver.<init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, android.os.Handler):void
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase$6.<init>(android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, java.lang.String, android.os.Bundle):void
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
        // registers=6, insnsUnits=72, instructions=34, tries=1
        // const-string: "addSubscription failed with RemoteException parentId="
        // const-string: "MediaBrowserCompat"
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.putCallback(android.os.Bundle, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, android.os.Messenger):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public unsubscribe(java.lang.String, android.support.v4.media.MediaBrowserCompat$SubscriptionCallback):void {
        // registers=10, insnsUnits=110, instructions=53, tries=1
        // const-string: "removeSubscription failed with RemoteException parentId="
        // const-string: "MediaBrowserCompat"
        // type-ref: android.support.v4.media.MediaBrowserCompat$Subscription
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mServiceBinderWrapper:android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper
        // field-ref: android.support.v4.media.MediaBrowserCompat$SubscriptionCallback->mToken:android.os.IBinder
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mCallbacksMessenger:android.os.Messenger
        // field-ref: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase->mSubscriptions:androidx.collection.ArrayMap
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
        // invoke: android.support.v4.media.MediaBrowserCompat$ServiceBinderWrapper.removeSubscription(java.lang.String, android.os.IBinder, android.os.Messenger):void
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getCallbacks():java.util.List
        // invoke: android.support.v4.media.MediaBrowserCompat$Subscription.getOptionsList():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.MediaBrowserCompat$MediaBrowserImplBase.isConnected():boolean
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
