package com.vungle.warren.ui.contract;
// SourceFile: AdContract.java from classes2.dex
public  abstract interface AdContract$AdView {
    public abstract close():void {
    }
    public abstract destroyAdView(long):void {
    }
    public abstract getWebsiteUrl():java.lang.String {
    }
    public abstract hasWebView():boolean {
    }
    public abstract open(java.lang.String, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
    }
    public abstract pauseWeb():void {
    }
    public abstract refreshDialogIfVisible():void {
    }
    public abstract removeWebView():void {
    }
    public abstract resumeWeb():void {
    }
    public abstract setImmersiveMode():void {
    }
    public abstract setOrientation(int):void {
    }
    public abstract setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void {
    }
    public abstract showCloseButton():void {
    }
    public abstract showDialog(java.lang.String, java.lang.String, java.lang.String, java.lang.String, android.content.DialogInterface$OnClickListener):void {
    }
    public abstract showWebsite(java.lang.String):void {
    }
}
