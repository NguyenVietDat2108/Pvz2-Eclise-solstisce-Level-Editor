package android.support.v4.media;
// SourceFile: MediaBrowserCompat.java from classes.dex
class MediaBrowserCompat$CustomActionResultReceiver extends android.support.v4.os.ResultReceiver {
    private final java.lang.String mAction;
    private final android.support.v4.media.MediaBrowserCompat$CustomActionCallback mCallback;
    private final android.os.Bundle mExtras;

    <init>(java.lang.String, android.os.Bundle, android.support.v4.media.MediaBrowserCompat$CustomActionCallback, android.os.Handler):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mAction:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$CustomActionCallback
        // invoke: android.support.v4.os.ResultReceiver.<init>(android.os.Handler):void
    }
    protected onReceiveResult(int, android.os.Bundle):void {
        // registers=5, insnsUnits=92, instructions=43, tries=0
        // const-string: "Unknown result code: "
        // const-string: " (extras="
        // const-string: ", resultData="
        // const-string: ")"
        // const-string: "MediaBrowserCompat"
        // type-ref: java.lang.StringBuilder
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$CustomActionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$CustomActionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mAction:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$CustomActionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mAction:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mExtras:android.os.Bundle
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mCallback:android.support.v4.media.MediaBrowserCompat$CustomActionCallback
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mAction:java.lang.String
        // field-ref: android.support.v4.media.MediaBrowserCompat$CustomActionResultReceiver->mExtras:android.os.Bundle
        // invoke: android.support.v4.media.session.MediaSessionCompat.ensureClassLoader(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.support.v4.media.MediaBrowserCompat$CustomActionCallback.onProgressUpdate(java.lang.String, android.os.Bundle, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CustomActionCallback.onResult(java.lang.String, android.os.Bundle, android.os.Bundle):void
        // invoke: android.support.v4.media.MediaBrowserCompat$CustomActionCallback.onError(java.lang.String, android.os.Bundle, android.os.Bundle):void
    }
}
