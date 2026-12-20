package androidx.asynclayoutinflater.view;
// SourceFile: AsyncLayoutInflater.java from classes.dex
public final class AsyncLayoutInflater {
    private static final java.lang.String TAG;
    android.os.Handler mHandler;
    private android.os.Handler$Callback mHandlerCallback;
    androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread mInflateThread;
    android.view.LayoutInflater mInflater;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$1
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater
        // type-ref: android.os.Handler
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mHandlerCallback:android.os.Handler$Callback
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflater:android.view.LayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mHandlerCallback:android.os.Handler$Callback
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mHandler:android.os.Handler
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflateThread:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$1.<init>(androidx.asynclayoutinflater.view.AsyncLayoutInflater):void
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$BasicInflater.<init>(android.content.Context):void
        // invoke: android.os.Handler.<init>(android.os.Handler$Callback):void
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.getInstance():androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
    }
    public inflate(int, android.view.ViewGroup, androidx.asynclayoutinflater.view.AsyncLayoutInflater$OnInflateFinishedListener):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // const-string: "callback argument may not be null!"
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflateThread:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->inflater:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->resid:int
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->parent:android.view.ViewGroup
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->callback:androidx.asynclayoutinflater.view.AsyncLayoutInflater$OnInflateFinishedListener
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflateThread:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.obtainRequest():androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.enqueue(androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest):void
    }
}
