package androidx.appcompat.view.menu;
// SourceFile: MenuPresenter.java from classes.dex
public  abstract interface MenuPresenter {
    public abstract collapseItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
    }
    public abstract expandItemActionView(androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):boolean {
    }
    public abstract flagActionItems():boolean {
    }
    public abstract getId():int {
    }
    public abstract getMenuView(android.view.ViewGroup):androidx.appcompat.view.menu.MenuView {
    }
    public abstract initForMenu(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void {
    }
    public abstract onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
    }
    public abstract onRestoreInstanceState(android.os.Parcelable):void {
    }
    public abstract onSaveInstanceState():android.os.Parcelable {
    }
    public abstract onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
    }
    public abstract setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
    }
    public abstract updateMenuView(boolean):void {
    }
}
