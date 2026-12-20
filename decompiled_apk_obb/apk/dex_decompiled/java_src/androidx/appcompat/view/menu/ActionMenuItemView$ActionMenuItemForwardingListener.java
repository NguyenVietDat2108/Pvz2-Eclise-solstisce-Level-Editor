package androidx.appcompat.view.menu;
// SourceFile: ActionMenuItemView.java from classes.dex
class ActionMenuItemView$ActionMenuItemForwardingListener extends androidx.appcompat.widget.ForwardingListener {
    final androidx.appcompat.view.menu.ActionMenuItemView this$0;

    public <init>(androidx.appcompat.view.menu.ActionMenuItemView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // invoke: androidx.appcompat.widget.ForwardingListener.<init>(android.view.View):void
    }
    public getPopup():androidx.appcompat.view.menu.ShowableListMenu {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mPopupCallback:androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mPopupCallback:androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView$PopupCallback.getPopup():androidx.appcompat.view.menu.ShowableListMenu
    }
    protected onForwardingStarted():boolean {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemInvoker:androidx.appcompat.view.menu.MenuBuilder$ItemInvoker
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemInvoker:androidx.appcompat.view.menu.MenuBuilder$ItemInvoker
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener->this$0:androidx.appcompat.view.menu.ActionMenuItemView
        // field-ref: androidx.appcompat.view.menu.ActionMenuItemView->mItemData:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder$ItemInvoker.invokeItem(androidx.appcompat.view.menu.MenuItemImpl):boolean
        // invoke: androidx.appcompat.view.menu.ActionMenuItemView$ActionMenuItemForwardingListener.getPopup():androidx.appcompat.view.menu.ShowableListMenu
        // invoke: androidx.appcompat.view.menu.ShowableListMenu.isShowing():boolean
    }
}
