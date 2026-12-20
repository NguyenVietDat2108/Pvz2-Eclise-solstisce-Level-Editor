package com.vungle.warren.ui.presenter;
// SourceFile: LocalAdPresenter.java from classes2.dex
class LocalAdPresenter$2 implements com.vungle.warren.utility.AsyncFileUtils$FileExistCallback {
    final com.vungle.warren.ui.presenter.LocalAdPresenter this$0;
    final java.io.File val$indexHtml;

    <init>(com.vungle.warren.ui.presenter.LocalAdPresenter, java.io.File):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->val$indexHtml:java.io.File
        // invoke: java.lang.Object.<init>():void
    }
    public status(boolean):void {
        // registers=4, insnsUnits=110, instructions=50, tries=0
        // const-string: "file://"
        // const-string: "postroll_view"
        // const-string: "#playPost"
        // const-string: "Error Rendering Postroll"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->val$indexHtml:java.io.File
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$2->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$200(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.ui.contract.LocalAdContract$LocalView
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalView.showWebsite(java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$400(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.analytics.AdAnalytics
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$300(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.model.Advertisement
        // invoke: com.vungle.warren.model.Advertisement.getTpatUrls(java.lang.String):java.lang.String[]
        // invoke: com.vungle.warren.analytics.AdAnalytics.ping(java.lang.String[]):java.lang.String[]
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$502(com.vungle.warren.ui.presenter.LocalAdPresenter, boolean):boolean
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$000(com.vungle.warren.ui.presenter.LocalAdPresenter, int):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$000(com.vungle.warren.ui.presenter.LocalAdPresenter, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$100(com.vungle.warren.ui.presenter.LocalAdPresenter):void
    }
}
