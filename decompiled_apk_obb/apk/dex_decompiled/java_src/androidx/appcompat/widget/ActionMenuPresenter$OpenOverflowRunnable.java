package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$OpenOverflowRunnable implements java.lang.Runnable {
    private androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup mPopup;
    final androidx.appcompat.widget.ActionMenuPresenter this$0;

    public <init>(androidx.appcompat.widget.ActionMenuPresenter, androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->mPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=53, instructions=27, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->mPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->mPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.access$400(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.access$500(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.changeMenuMode():void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.access$600(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuView
        // invoke: android.view.View.getWindowToken():android.os.IBinder
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup.tryShow():boolean
    }
}
