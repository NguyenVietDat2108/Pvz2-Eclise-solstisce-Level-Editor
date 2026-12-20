package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$ActionButtonSubmenu extends androidx.appcompat.view.menu.MenuPopupHelper {
    final androidx.appcompat.widget.ActionMenuPresenter this$0;

    public <init>(androidx.appcompat.widget.ActionMenuPresenter, android.content.Context, androidx.appcompat.view.menu.SubMenuBuilder, android.view.View):void {
        // registers=11, insnsUnits=46, instructions=25, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.R$attr->actionOverflowMenuStyle:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOverflowButton:androidx.appcompat.widget.ActionMenuPresenter$OverflowMenuButton
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mPopupPresenterCallback:androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, android.view.View, boolean, int):void
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getItem():android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.isActionButton():boolean
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.access$200(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuView
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu.setPresenterCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
    }
    protected onDismiss():void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mActionButtonPopup:androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$ActionButtonSubmenu->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOpenSubMenuId:int
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.onDismiss():void
    }
}
