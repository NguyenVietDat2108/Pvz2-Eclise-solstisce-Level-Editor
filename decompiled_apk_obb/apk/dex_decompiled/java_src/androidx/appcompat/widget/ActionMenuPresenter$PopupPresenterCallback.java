package androidx.appcompat.widget;
// SourceFile: ActionMenuPresenter.java from classes.dex
class ActionMenuPresenter$PopupPresenterCallback implements androidx.appcompat.view.menu.MenuPresenter$Callback {
    final androidx.appcompat.widget.ActionMenuPresenter this$0;

    <init>(androidx.appcompat.widget.ActionMenuPresenter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: java.lang.Object.<init>():void
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getRootMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getCallback():androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // type-ref: androidx.appcompat.view.menu.SubMenuBuilder
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter->mOpenSubMenuId:int
        // field-ref: androidx.appcompat.widget.ActionMenuPresenter$PopupPresenterCallback->this$0:androidx.appcompat.widget.ActionMenuPresenter
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.access$300(androidx.appcompat.widget.ActionMenuPresenter):androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.getItem():android.view.MenuItem
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.appcompat.widget.ActionMenuPresenter.getCallback():androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
}
