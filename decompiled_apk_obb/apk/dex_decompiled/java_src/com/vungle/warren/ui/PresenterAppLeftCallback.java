package com.vungle.warren.ui;
// SourceFile: PresenterAppLeftCallback.java from classes2.dex
public class PresenterAppLeftCallback implements com.vungle.warren.utility.ActivityManager$LeftApplicationCallback {
    private final com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener bus;
    private final com.vungle.warren.model.Placement placement;

    public <init>(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener, com.vungle.warren.model.Placement):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.PresenterAppLeftCallback->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.PresenterAppLeftCallback->placement:com.vungle.warren.model.Placement
        // invoke: java.lang.Object.<init>():void
    }
    public onLeftApplication():void {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // const-string: "open"
        // const-string: "adLeftApplication"
        // field-ref: com.vungle.warren.ui.PresenterAppLeftCallback->bus:com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener
        // field-ref: com.vungle.warren.ui.PresenterAppLeftCallback->placement:com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.model.Placement.getId():java.lang.String
        // invoke: com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter$EventListener.onNext(java.lang.String, java.lang.String, java.lang.String):void
    }
}
