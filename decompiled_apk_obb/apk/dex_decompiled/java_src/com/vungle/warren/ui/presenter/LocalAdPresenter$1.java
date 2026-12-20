package com.vungle.warren.ui.presenter;
// SourceFile: LocalAdPresenter.java from classes2.dex
class LocalAdPresenter$1 implements com.vungle.warren.persistence.Repository$SaveCallback {
    boolean errorHappened;
    final com.vungle.warren.ui.presenter.LocalAdPresenter this$0;

    <init>(com.vungle.warren.ui.presenter.LocalAdPresenter):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->errorHappened:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onError(java.lang.Exception):void {
        // registers=4, insnsUnits=56, instructions=26, tries=0
        // const-string: "#onError"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->errorHappened:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->errorHappened:boolean
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.LocalAdPresenter$1->this$0:com.vungle.warren.ui.presenter.LocalAdPresenter
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$000(com.vungle.warren.ui.presenter.LocalAdPresenter, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.LocalAdPresenter.access$100(com.vungle.warren.ui.presenter.LocalAdPresenter):void
    }
    public onSaved():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
