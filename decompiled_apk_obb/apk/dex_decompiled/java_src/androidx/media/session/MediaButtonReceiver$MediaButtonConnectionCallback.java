package androidx.media.session;
// SourceFile: MediaButtonReceiver.java from classes.dex
class MediaButtonReceiver$MediaButtonConnectionCallback extends android.support.v4.media.MediaBrowserCompat$ConnectionCallback {
    private final android.content.Context mContext;
    private final android.content.Intent mIntent;
    private android.support.v4.media.MediaBrowserCompat mMediaBrowser;
    private final android.content.BroadcastReceiver$PendingResult mPendingResult;

    <init>(android.content.Context, android.content.Intent, android.content.BroadcastReceiver$PendingResult):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mContext:android.content.Context
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mIntent:android.content.Intent
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mPendingResult:android.content.BroadcastReceiver$PendingResult
        // invoke: android.support.v4.media.MediaBrowserCompat$ConnectionCallback.<init>():void
    }
    private finish():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mMediaBrowser:android.support.v4.media.MediaBrowserCompat
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mPendingResult:android.content.BroadcastReceiver$PendingResult
        // invoke: android.support.v4.media.MediaBrowserCompat.disconnect():void
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
    }
    public onConnected():void {
        // registers=4, insnsUnits=39, instructions=19, tries=1
        // const-string: "android.intent.extra.KEY_EVENT"
        // const-string: "MediaButtonReceiver"
        // const-string: "Failed to create a media controller"
        // type-ref: android.support.v4.media.session.MediaControllerCompat
        // type-ref: android.view.KeyEvent
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mContext:android.content.Context
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mMediaBrowser:android.support.v4.media.MediaBrowserCompat
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mIntent:android.content.Intent
        // invoke: android.support.v4.media.MediaBrowserCompat.getSessionToken():android.support.v4.media.session.MediaSessionCompat$Token
        // invoke: android.support.v4.media.session.MediaControllerCompat.<init>(android.content.Context, android.support.v4.media.session.MediaSessionCompat$Token):void
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.support.v4.media.session.MediaControllerCompat.dispatchMediaButtonEvent(android.view.KeyEvent):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback.finish():void
    }
    public onConnectionFailed():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback.finish():void
    }
    public onConnectionSuspended():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback.finish():void
    }
    setMediaBrowser(android.support.v4.media.MediaBrowserCompat):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.session.MediaButtonReceiver$MediaButtonConnectionCallback->mMediaBrowser:android.support.v4.media.MediaBrowserCompat
    }
}
