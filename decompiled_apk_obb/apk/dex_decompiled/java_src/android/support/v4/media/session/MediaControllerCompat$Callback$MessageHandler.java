package android.support.v4.media.session;
// SourceFile: MediaControllerCompat.java from classes.dex
class MediaControllerCompat$Callback$MessageHandler extends android.os.Handler {
    private static final int MSG_DESTROYED;
    private static final int MSG_EVENT;
    private static final int MSG_SESSION_READY;
    private static final int MSG_UPDATE_CAPTIONING_ENABLED;
    private static final int MSG_UPDATE_EXTRAS;
    private static final int MSG_UPDATE_METADATA;
    private static final int MSG_UPDATE_PLAYBACK_STATE;
    private static final int MSG_UPDATE_QUEUE;
    private static final int MSG_UPDATE_QUEUE_TITLE;
    private static final int MSG_UPDATE_REPEAT_MODE;
    private static final int MSG_UPDATE_SHUFFLE_MODE;
    private static final int MSG_UPDATE_VOLUME;
    boolean mRegistered;
    final android.support.v4.media.session.MediaControllerCompat$Callback this$0;

    <init>(android.support.v4.media.session.MediaControllerCompat$Callback, android.os.Looper):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->mRegistered:boolean
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=178, instructions=72, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: android.os.Bundle
        // type-ref: java.lang.CharSequence
        // type-ref: java.util.List
        // type-ref: android.support.v4.media.session.MediaControllerCompat$PlaybackInfo
        // type-ref: android.support.v4.media.MediaMetadataCompat
        // type-ref: android.support.v4.media.session.PlaybackStateCompat
        // type-ref: java.lang.String
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->mRegistered:boolean
        // field-ref: android.os.Message->what:int
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.support.v4.media.session.MediaControllerCompat$Callback$MessageHandler->this$0:android.support.v4.media.session.MediaControllerCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onSessionReady():void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onShuffleModeChanged(int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onCaptioningEnabledChanged(boolean):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onRepeatModeChanged(int):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onSessionDestroyed():void
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onExtrasChanged(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onQueueTitleChanged(java.lang.CharSequence):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onQueueChanged(java.util.List):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onAudioInfoChanged(android.support.v4.media.session.MediaControllerCompat$PlaybackInfo):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onMetadataChanged(android.support.v4.media.MediaMetadataCompat):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onPlaybackStateChanged(android.support.v4.media.session.PlaybackStateCompat):void
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: android.support.v4.media.session.MediaControllerCompat$Callback.onSessionEvent(java.lang.String, android.os.Bundle):void
    }
}
