package com.vungle.warren.ui.view;
// SourceFile: LocalAdView.java from classes2.dex
class LocalAdView$3 implements android.media.MediaPlayer$OnCompletionListener {
    final com.vungle.warren.ui.view.LocalAdView this$0;

    <init>(com.vungle.warren.ui.view.LocalAdView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // invoke: java.lang.Object.<init>():void
    }
    public onCompletion(android.media.MediaPlayer):void {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // const-string: "mediaplayer onCompletion"
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // field-ref: com.vungle.warren.ui.view.LocalAdView$3->this$0:com.vungle.warren.ui.view.LocalAdView
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$600(com.vungle.warren.ui.view.LocalAdView):java.lang.Runnable
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$500(com.vungle.warren.ui.view.LocalAdView):android.os.Handler
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$600(com.vungle.warren.ui.view.LocalAdView):java.lang.Runnable
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.access$000(com.vungle.warren.ui.view.LocalAdView):com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter.onProgressUpdate(int, float):void
    }
}
