package com.vungle.warren.ui.view;
// SourceFile: MRAIDAdView.java from classes2.dex
public class MRAIDAdView extends com.vungle.warren.ui.view.BaseAdView implements com.vungle.warren.ui.contract.WebAdContract$WebAdView {
    private com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter presenter;

    public <init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.BaseAdView.<init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void
    }
    public setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
        // invoke: com.vungle.warren.ui.view.MRAIDAdView.setPresenter(com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):void
    }
    public setPresenter(com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.MRAIDAdView->presenter:com.vungle.warren.ui.contract.WebAdContract$WebAdPresenter
    }
    public setVisibility(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.MRAIDAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setVisibility(int):void
    }
    public showWebsite(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.MRAIDAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.showWebsite(java.lang.String):void
    }
    public updateWindow():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.MRAIDAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.updateWindow():void
    }
}
