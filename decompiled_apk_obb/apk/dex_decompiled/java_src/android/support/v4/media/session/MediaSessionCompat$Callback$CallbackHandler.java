package android.support.v4.media.session;
// SourceFile: MediaSessionCompat.java from classes.dex
class MediaSessionCompat$Callback$CallbackHandler extends android.os.Handler {
    private static final int MSG_MEDIA_PLAY_PAUSE_KEY_DOUBLE_TAP_TIMEOUT;
    final android.support.v4.media.session.MediaSessionCompat$Callback this$0;

    <init>(android.support.v4.media.session.MediaSessionCompat$Callback, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.media.MediaSessionManager$RemoteUserInfo
        // field-ref: android.os.Message->what:int
        // field-ref: android.support.v4.media.session.MediaSessionCompat$Callback$CallbackHandler->this$0:android.support.v4.media.session.MediaSessionCompat$Callback
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: android.support.v4.media.session.MediaSessionCompat$Callback.handleMediaPlayPauseKeySingleTapIfPending(androidx.media.MediaSessionManager$RemoteUserInfo):void
    }
}
