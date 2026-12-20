package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
class MediaBrowserServiceCompat$ServiceBinderImpl {
    final androidx.media.MediaBrowserServiceCompat this$0;

    <init>(androidx.media.MediaBrowserServiceCompat):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // invoke: java.lang.Object.<init>():void
    }
    public addSubscription(java.lang.String, android.os.IBinder, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=13, insnsUnits=19, instructions=12, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$3.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.IBinder, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public connect(java.lang.String, int, int, android.os.Bundle, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=15, insnsUnits=59, instructions=30, tries=0
        // const-string: "Package/uid mismatch: uid="
        // const-string: " package="
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat.isValidPackage(java.lang.String, int):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$1.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public disconnect(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$2
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$2.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public getMediaItem(java.lang.String, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$5.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public registerCallbacks(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void {
        // registers=15, insnsUnits=20, instructions=13, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$6.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, int, int, android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public removeSubscription(java.lang.String, android.os.IBinder, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$4
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$4.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.IBinder):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public search(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=13, insnsUnits=28, instructions=17, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$8.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public sendCustomAction(java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=13, insnsUnits=28, instructions=17, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$9
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$9.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks, java.lang.String, android.os.Bundle, android.support.v4.os.ResultReceiver):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
    public unregisterCallbacks(androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$7
        // field-ref: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl->this$0:androidx.media.MediaBrowserServiceCompat
        // field-ref: androidx.media.MediaBrowserServiceCompat->mHandler:androidx.media.MediaBrowserServiceCompat$ServiceHandler
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl$7.<init>(androidx.media.MediaBrowserServiceCompat$ServiceBinderImpl, androidx.media.MediaBrowserServiceCompat$ServiceCallbacks):void
        // invoke: androidx.media.MediaBrowserServiceCompat$ServiceHandler.postOrRun(java.lang.Runnable):void
    }
}
