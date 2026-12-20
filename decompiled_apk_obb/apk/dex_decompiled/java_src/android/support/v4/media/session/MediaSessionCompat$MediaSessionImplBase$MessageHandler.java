package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$MediaSessionImplBase$MessageHandler extends android.os.Handler {
    private static final int KEYCODE_MEDIA_PAUSE;
    private static final int KEYCODE_MEDIA_PLAY;
    private static final int MSG_ADD_QUEUE_ITEM;
    private static final int MSG_ADD_QUEUE_ITEM_AT;
    private static final int MSG_ADJUST_VOLUME;
    private static final int MSG_COMMAND;
    private static final int MSG_CUSTOM_ACTION;
    private static final int MSG_FAST_FORWARD;
    private static final int MSG_MEDIA_BUTTON;
    private static final int MSG_NEXT;
    private static final int MSG_PAUSE;
    private static final int MSG_PLAY;
    private static final int MSG_PLAY_MEDIA_ID;
    private static final int MSG_PLAY_SEARCH;
    private static final int MSG_PLAY_URI;
    private static final int MSG_PREPARE;
    private static final int MSG_PREPARE_MEDIA_ID;
    private static final int MSG_PREPARE_SEARCH;
    private static final int MSG_PREPARE_URI;
    private static final int MSG_PREVIOUS;
    private static final int MSG_RATE;
    private static final int MSG_RATE_EXTRA;
    private static final int MSG_REMOVE_QUEUE_ITEM;
    private static final int MSG_REMOVE_QUEUE_ITEM_AT;
    private static final int MSG_REWIND;
    private static final int MSG_SEEK_TO;
    private static final int MSG_SET_CAPTIONING_ENABLED;
    private static final int MSG_SET_REPEAT_MODE;
    private static final int MSG_SET_SHUFFLE_MODE;
    private static final int MSG_SET_VOLUME;
    private static final int MSG_SKIP_TO_ITEM;
    private static final int MSG_STOP;
    final android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase this$0;

    public <init>(android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private onMediaButtonEvent(android.view.KeyEvent, android.support.v4.media.session.MediaSessionCompat$Callback):void {
        // registers=10, insnsUnits=150, instructions=72, tries=0
        // const-string: "MediaSessionCompat"
        // const-string: "KEYCODE_MEDIA_PLAY_PAUSE and KEYCODE_HEADSETHOOK are handled already"
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mState:android.support.v4.media.session.PlaybackStateCompat
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.support.v4.media.session.PlaybackStateCompat.getActions():long
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onFastForward():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRewind():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToPrevious():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToNext():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onStop():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPause():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlay():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public handleMessage(android.os.Message):void {
        // registers=9, insnsUnits=434, instructions=175, tries=1
        // const-string: "data_calling_pkg"
        // const-string: "data_calling_pid"
        // const-string: "data_calling_uid"
        // const-string: "data_extras"
        // const-string: "android.intent.action.MEDIA_BUTTON"
        // const-string: "android.intent.extra.KEY_EVENT"
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // type-ref: android.support.v4.media.RatingCompat
        // type-ref: java.lang.Boolean
        // type-ref: android.support.v4.media.session.MediaSessionCompat$QueueItem
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.support.v4.media.MediaDescriptionCompat
        // type-ref: android.view.KeyEvent
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // type-ref: android.support.v4.media.RatingCompat
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: android.net.Uri
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.net.Uri
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mCallback:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueue:java.util.List
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueue:java.util.List
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase->mQueue:java.util.List
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command->command:java.lang.String
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command->extras:android.os.Bundle
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$Command->stub:android.os.ResultReceiver
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // field-ref: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler->this$0:android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: androidx.media.MediaSessionManager$RemoteUserInfo.<init>(java.lang.String, int, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRating(android.support.v4.media.RatingCompat, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetShuffleMode(int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetCaptioningEnabled(boolean):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$QueueItem.getDescription():android.support.v4.media.MediaDescriptionCompat
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRemoveQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRemoveQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onAddQueueItem(android.support.v4.media.MediaDescriptionCompat, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onAddQueueItem(android.support.v4.media.MediaDescriptionCompat):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRepeatMode(int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setVolumeTo(int, int):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onMediaButtonEvent(android.content.Intent):boolean
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase$MessageHandler.onMediaButtonEvent(android.view.KeyEvent, android.support.v4.media.session.MediaSessionCompat$Callback):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onCustomAction(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSetRating(android.support.v4.media.RatingCompat):void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSeekTo(long):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onRewind():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onFastForward():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToPrevious():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToNext():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onStop():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPause():void
        // invoke: java.lang.Long.longValue():long
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onSkipToQueueItem(long):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromSearch(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlayFromMediaId(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPlay():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromUri(android.net.Uri, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromSearch(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepareFromMediaId(java.lang.String, android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onPrepare():void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.adjustVolume(int, int):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.onCommand(java.lang.String, android.os.Bundle, android.os.ResultReceiver):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void
        // invoke: android.support.v4.media.session.MediaSessionCompat$MediaSessionImplBase.setCurrentControllerInfo(androidx.media.MediaSessionManager$RemoteUserInfo):void
    }
}
