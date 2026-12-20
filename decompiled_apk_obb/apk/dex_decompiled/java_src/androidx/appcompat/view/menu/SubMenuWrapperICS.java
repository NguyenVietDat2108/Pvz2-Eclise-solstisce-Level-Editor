package androidx.appcompat.view.menu;
// SourceFile: SubMenuWrapperICS.java from classes.dex
class SubMenuWrapperICS extends androidx.appcompat.view.menu.MenuWrapperICS implements android.view.SubMenu {
    private final androidx.core.internal.view.SupportSubMenu mSubMenu;

    <init>(android.content.Context, androidx.core.internal.view.SupportSubMenu):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportMenu):void
    }
    public clearHeader():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.clearHeader():void
    }
    public getItem():android.view.MenuItem {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.getItem():android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.SubMenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public setHeaderIcon(int):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setHeaderIcon(int):android.view.SubMenu
    }
    public setHeaderIcon(android.graphics.drawable.Drawable):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setHeaderIcon(android.graphics.drawable.Drawable):android.view.SubMenu
    }
    public setHeaderTitle(int):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setHeaderTitle(int):android.view.SubMenu
    }
    public setHeaderTitle(java.lang.CharSequence):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setHeaderTitle(java.lang.CharSequence):android.view.SubMenu
    }
    public setHeaderView(android.view.View):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setHeaderView(android.view.View):android.view.SubMenu
    }
    public setIcon(int):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setIcon(int):android.view.SubMenu
    }
    public setIcon(android.graphics.drawable.Drawable):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuWrapperICS->mSubMenu:androidx.core.internal.view.SupportSubMenu
        // invoke: androidx.core.internal.view.SupportSubMenu.setIcon(android.graphics.drawable.Drawable):android.view.SubMenu
    }
}
