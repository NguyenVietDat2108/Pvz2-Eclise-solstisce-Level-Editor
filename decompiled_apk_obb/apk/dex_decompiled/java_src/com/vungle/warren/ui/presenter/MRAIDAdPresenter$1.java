package com.vungle.warren.ui.presenter;
// SourceFile: MRAIDAdPresenter.java from classes2.dex
class MRAIDAdPresenter$1 implements com.vungle.warren.persistence.Repository$SaveCallback {
    boolean errorHappened;
    final com.vungle.warren.ui.presenter.MRAIDAdPresenter this$0;

    <init>(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->this$0:com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->errorHappened:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onError(java.lang.Exception):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->errorHappened:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->errorHappened:boolean
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->this$0:com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // field-ref: com.vungle.warren.ui.presenter.MRAIDAdPresenter$1->this$0:com.vungle.warren.ui.presenter.MRAIDAdPresenter
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.access$000(com.vungle.warren.ui.presenter.MRAIDAdPresenter, int):void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.ui.presenter.MRAIDAdPresenter.access$100(com.vungle.warren.ui.presenter.MRAIDAdPresenter):void
    }
    public onSaved():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
