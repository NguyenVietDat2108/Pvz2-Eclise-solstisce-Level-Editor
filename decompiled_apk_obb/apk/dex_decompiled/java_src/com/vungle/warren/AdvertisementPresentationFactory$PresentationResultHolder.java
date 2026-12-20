package com.vungle.warren;
// SourceFile: AdvertisementPresentationFactory.java from classes2.dex
class AdvertisementPresentationFactory$PresentationResultHolder {
    private com.vungle.warren.ui.contract.AdContract$AdView adView;
    private com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter advertisementPresenter;
    private com.vungle.warren.error.VungleException exception;
    private com.vungle.warren.ui.view.VungleWebClient webClient;

    <init>(com.vungle.warren.error.VungleException):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->exception:com.vungle.warren.error.VungleException
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.vungle.warren.ui.contract.AdContract$AdView, com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter, com.vungle.warren.ui.view.VungleWebClient):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->adView:com.vungle.warren.ui.contract.AdContract$AdView
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->advertisementPresenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->webClient:com.vungle.warren.ui.view.VungleWebClient
        // invoke: java.lang.Object.<init>():void
    }
    static access$100(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.error.VungleException {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->exception:com.vungle.warren.error.VungleException
    }
    static access$200(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.view.VungleWebClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->webClient:com.vungle.warren.ui.view.VungleWebClient
    }
    static access$300(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->advertisementPresenter:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter
    }
    static access$400(com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder):com.vungle.warren.ui.contract.AdContract$AdView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdvertisementPresentationFactory$PresentationResultHolder->adView:com.vungle.warren.ui.contract.AdContract$AdView
    }
}
