package com.vungle.warren.ui.view;
// SourceFile: VungleNativeView.java from classes2.dex
class VungleNativeView$3 implements com.vungle.warren.PresentationFactory$ViewCallback {
    final com.vungle.warren.ui.view.VungleNativeView this$0;

    <init>(com.vungle.warren.ui.view.VungleNativeView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // invoke: java.lang.Object.<init>():void
    }
    public onResult(android.util.Pair, com.vungle.warren.error.VungleException):void {
        // registers=5, insnsUnits=129, instructions=63, tries=0
        // type-ref: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // type-ref: com.vungle.warren.ui.view.VungleWebClient
        // type-ref: java.lang.Boolean
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView->presenterFactory:com.vungle.warren.PresentationFactory
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: com.vungle.warren.ui.view.VungleNativeView$3->this$0:com.vungle.warren.ui.view.VungleNativeView
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$000(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$000(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$100(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onError(com.vungle.warren.error.VungleException, java.lang.String):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$202(com.vungle.warren.ui.view.VungleNativeView, com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$200(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$000(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter.setEventListener(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$200(com.vungle.warren.ui.view.VungleNativeView):com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter.attach(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.state.OptionsState):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$300(com.vungle.warren.ui.view.VungleNativeView):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$400(com.vungle.warren.ui.view.VungleNativeView):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.ui.view.VungleNativeView.access$400(com.vungle.warren.ui.view.VungleNativeView):java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.ui.view.VungleNativeView.setAdVisibility(boolean):void
        // invoke: com.vungle.warren.ui.view.VungleNativeView.getLayoutParams():android.view.ViewGroup$LayoutParams
    }
}
