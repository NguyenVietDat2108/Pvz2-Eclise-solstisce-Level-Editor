package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$Callback$StubApi21 implements android.support.v4.media.session.MediaSessionCompatApi21$Callback {
    final android.support.v4.media.session.MediaSessionCompat$Callback this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$Callback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: java.lang.Object.<init>():void
    }
    public onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void {
        // registers=8, insnsUnits=204, instructions=102, tries=3
        // const-string: "android.support.v4.media.session.command.GET_EXTRA_BINDER"
        // const-string: "android.support.v4.media.session.EXTRA_BINDER"
        // const-string: "android.support.v4.media.session.SESSION_TOKEN2_BUNDLE"
        // const-string: "android.support.v4.media.session.command.ADD_QUEUE_ITEM"
        // const-string: "android.support.v4.media.session.command.ARGUMENT_MEDIA_DESCRIPTION"
        // const-string: "android.support.v4.media.session.command.ADD_QUEUE_ITEM_AT"
        // const-string: "android.support.v4.media.session.command.ARGUMENT_INDEX"
        // const-string: "android.support.v4.media.session.command.REMOVE_QUEUE_ITEM"
        // const-string: "android.support.v4.media.session.command.REMOVE_QUEUE_ITEM_AT"
        // const-string: "MediaSessionCompat"
        // const-string: "Could not unparcel the extra data."
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // type-ref: android.os.Bundle
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mSessionImpl:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback->mSessionImpl:java.lang.ref.WeakReference
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mQueue:java.util.List
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mQueue:java.util.List
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21->mQueue:java.util.List
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplApi21.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getExtraBinder():android.support.v4.media.session.IMediaSession
        // invoke: android.support.v4.media.session.IMediaSession.asBinder():android.os.IBinder
        // invoke: androidx.core.app.BundleCompat.putBinder(android.os.Bundle, java.lang.String, android.os.IBinder):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Token.getSessionToken2Bundle():android.os.Bundle
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.ResultReceiver.send(int, android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onAddQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onAddQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRemoveQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.getDescription():android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRemoveQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public onCustomAction(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=196, instructions=96, tries=0
        // const-string: "android.support.v4.media.session.action.ARGUMENT_EXTRAS"
        // const-string: "android.support.v4.media.session.action.PLAY_FROM_URI"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_URI"
        // const-string: "android.support.v4.media.session.action.PREPARE"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_MEDIA_ID"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_MEDIA_ID"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_SEARCH"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_QUERY"
        // const-string: "android.support.v4.media.session.action.PREPARE_FROM_URI"
        // const-string: "android.support.v4.media.session.action.SET_CAPTIONING_ENABLED"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_CAPTIONING_ENABLED"
        // const-string: "android.support.v4.media.session.action.SET_REPEAT_MODE"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_REPEAT_MODE"
        // const-string: "android.support.v4.media.session.action.SET_SHUFFLE_MODE"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_SHUFFLE_MODE"
        // const-string: "android.support.v4.media.session.action.SET_RATING"
        // const-string: "android.support.v4.media.session.action.ARGUMENT_RATING"
        // type-ref: android.net.Uri
        // type-ref: android.net.Uri
        // type-ref: android.support.v4.media.RatingCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepare():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromMediaId(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromSearch(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetCaptioningEnabled(boolean):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRepeatMode(int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetShuffleMode(int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRating(android.support.v4.media.RatingCompat, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onCustomAction(java.lang.String, android.os.Bundle):void
    }
    public onFastForward():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onFastForward():void
    }
    public onMediaButtonEvent(android.content.Intent):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onMediaButtonEvent(android.content.Intent):boolean
    }
    public onPause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPause():void
    }
    public onPlay():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlay():void
    }
    public onPlayFromMediaId(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromMediaId(java.lang.String, android.os.Bundle):void
    }
    public onPlayFromSearch(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromSearch(java.lang.String, android.os.Bundle):void
    }
    public onRewind():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRewind():void
    }
    public onSeekTo(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSeekTo(long):void
    }
    public onSetRating(java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.RatingCompat.fromRating(java.lang.Object):android.support.v4.media.RatingCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRating(android.support.v4.media.RatingCompat):void
    }
    public onSetRating(java.lang.Object, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onSkipToNext():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToNext():void
    }
    public onSkipToPrevious():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToPrevious():void
    }
    public onSkipToQueueItem(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToQueueItem(long):void
    }
    public onStop():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$StubApi21->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onStop():void
    }
}
