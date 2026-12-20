package com.vungle.warren.ui.presenter;
// SourceFile: LocalAdPresenter.java from classes2.dex
class LocalAdPresenter$3 implements android.content.DialogInterface$OnClickListener {
    final com.vungle.warren.ui.presenter.LocalAdPresenter this$0;
    final com.vungle.warren.model.Cookie val$finalGdpr;

    <init>(com.vungle.warren.ui.presenter.LocalAdPresenter, com.vungle.warren.model.Cookie):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->val$finalGdpr:com.vungle.warren.model.Cookie
        // invoke: java.lang.Object.<init>():void
    }
    public onClick(android.content.DialogInterface, int):void {
        // registers=7, insnsUnits=66, instructions=34, tries=0
        // const-string: "opted_out"
        // const-string: "opted_in"
        // const-string: "opted_out_by_timeout"
        // const-string: "consent_status"
        // const-string: "timestamp"
        // const-string: "consent_source"
        // const-string: "vungle_modal"
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->val$finalGdpr:com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->val$finalGdpr:com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->val$finalGdpr:com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->val$finalGdpr:com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$3->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$600(com.vungle.warren.ui.presenter.LocalAdPresenter):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.start():void
    }
}
