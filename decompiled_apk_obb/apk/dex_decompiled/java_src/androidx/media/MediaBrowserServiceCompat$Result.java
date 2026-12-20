package androidx.media;
// SourceFile: MediaBrowserServiceCompat.java from classes.dex
public class MediaBrowserServiceCompat$Result {
    private final java.lang.Object mDebug;
    private boolean mDetachCalled;
    private int mFlags;
    private boolean mSendErrorCalled;
    private boolean mSendProgressUpdateCalled;
    private boolean mSendResultCalled;

    <init>(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private checkExtraFields(android.os.Bundle):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // const-string: "android.media.browse.extra.DOWNLOAD_PROGRESS"
        // const-string: "The value of the EXTRA_DOWNLOAD_PROGRESS field must be a float number within [0.0, 1.0]."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getFloat(java.lang.String):float
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public detach():void {
        // registers=4, insnsUnits=91, instructions=42, tries=0
        // const-string: "detach() called when sendError() had already been called for: "
        // const-string: "detach() called when sendResult() had already been called for: "
        // const-string: "detach() called when detach() had already been called for: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDetachCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDetachCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    getFlags():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mFlags:int
    }
    isDone():boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDetachCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
    }
    onErrorSent(android.os.Bundle):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "It is not supported to send an error for "
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    onProgressUpdateSent(android.os.Bundle):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "It is not supported to send an interim update for "
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    onResultSent(java.lang.Object):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public sendError(android.os.Bundle):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "sendError() called when either sendResult() or sendError() had already been called for: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.onErrorSent(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendProgressUpdate(android.os.Bundle):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "sendProgressUpdate() called when either sendResult() or sendError() had already been called for: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendProgressUpdateCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.checkExtraFields(android.os.Bundle):void
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.onProgressUpdateSent(android.os.Bundle):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendResult(java.lang.Object):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: "sendResult() called when either sendResult() or sendError() had already been called for: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendErrorCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mSendResultCalled:boolean
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mDebug:java.lang.Object
        // invoke: androidx.media.MediaBrowserServiceCompat$Result.onResultSent(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    setFlags(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.media.MediaBrowserServiceCompat$Result->mFlags:int
    }
}
