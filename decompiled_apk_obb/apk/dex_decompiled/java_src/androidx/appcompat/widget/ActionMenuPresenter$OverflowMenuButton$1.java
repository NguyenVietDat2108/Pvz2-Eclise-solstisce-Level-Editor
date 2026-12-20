package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$OverflowMenuButton$1 extends androidx.appcompat.widget.ForwardingListener {
    final androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton this$1;
    final androidx.appcompat.widget.ActionMenuPresenter val$this$0;

    <init>(androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton, android.view.View, androidx.appcompat.widget.ActionMenuPresenter):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->val$this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ForwardingListener.<init>(android.view.View):void
    }
    public getPopup():androidx.appcompat.view.menu.ShowableListMenu {
        // registers=2, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowPopup:androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$OverflowPopup.getPopup():androidx.appcompat.view.menu.MenuPopup
    }
    public onForwardingStarted():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.showOverflowMenu():boolean
    }
    public onForwardingStopped():boolean {
        // registers=2, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPostedOpenRunnable:androidx.appcompat.widget.ActionMenuPresenter$OpenOverflowRunnable
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton$1->this$1:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.hideOverflowMenu():boolean
    }
}
