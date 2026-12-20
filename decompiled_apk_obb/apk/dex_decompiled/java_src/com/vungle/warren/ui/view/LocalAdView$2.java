package com.vungle.warren.ui.view;
// SourceFile: LocalAdView.java from classes2.dex
class LocalAdView$2 implements java.lang.Runnable {
    float duration;
    final com.vungle.warren.ui.view.LocalAdView this$0;

    <init>(com.vungle.warren.ui.view.LocalAdView):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->duration:float
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=81, instructions=40, tries=1
        // const-string: "IllegalStateException while reporting progress indicates activity was killed via SIGKILL."
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->duration:float
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->duration:float
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->duration:float
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->duration:float
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$2->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->TAG:java.lang.String
        // invoke: com.vungle.warren.ui.view.FullAdWidget.isVideoPlaying():boolean
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getCurrentVideoPosition():int
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getVideoDuration():int
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$000(com.vungle.warren.ui.view.LocalAdView):com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter.onProgressUpdate(int, float):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setProgress(int, float):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$500(com.vungle.warren.ui.view.LocalAdView):android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
}
