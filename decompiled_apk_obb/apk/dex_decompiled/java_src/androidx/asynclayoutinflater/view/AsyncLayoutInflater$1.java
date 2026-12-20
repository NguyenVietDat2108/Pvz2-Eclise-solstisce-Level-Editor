package androidx.asynclayoutinflater.view;
// SourceFile: AsyncLayoutInflater.java from classes.dex
class AsyncLayoutInflater$1 implements android.os.Handler$Callback {
    final androidx.asynclayoutinflater.view.AsyncLayoutInflater this$0;

    <init>(androidx.asynclayoutinflater.view.AsyncLayoutInflater):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$1->this$0:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // invoke: java.lang.Object.<init>():void
    }
    public handleMessage(android.os.Message):boolean {
        // registers=6, insnsUnits=43, instructions=22, tries=0
        // type-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->view:android.view.View
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$1->this$0:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflater:android.view.LayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->resid:int
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->parent:android.view.ViewGroup
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->view:android.view.View
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->callback:androidx.asynclayoutinflater.view.AsyncLayoutInflater$OnInflateFinishedListener
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->view:android.view.View
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->resid:int
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest->parent:android.view.ViewGroup
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater$1->this$0:androidx.asynclayoutinflater.view.AsyncLayoutInflater
        // field-ref: androidx.asynclayoutinflater.view.AsyncLayoutInflater->mInflateThread:androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$OnInflateFinishedListener.onInflateFinished(android.view.View, int, android.view.ViewGroup):void
        // invoke: androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateThread.releaseRequest(androidx.asynclayoutinflater.view.AsyncLayoutInflater$InflateRequest):void
    }
}
