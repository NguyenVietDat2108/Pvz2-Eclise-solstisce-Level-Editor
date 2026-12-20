package androidx.appcompat.view.menu;
// SourceFile: SubMenuBuilder.java from classes.dex
public class SubMenuBuilder extends androidx.appcompat.view.menu.MenuBuilder implements android.view.SubMenu {
    private androidx.appcompat.view.menu.MenuItemImpl mItem;
    private androidx.appcompat.view.menu.MenuBuilder mParentMenu;

    public <init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder, androidx.appcompat.view.menu.MenuItemImpl):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
    }
    public collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.collapseItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    dispatchMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.dispatchMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean
    }
    public expandItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.expandItemActionView(androidx.appcompat.view.menu.MenuItemImpl):boolean
    }
    public getActionViewStatesKey():java.lang.String {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.getItemId():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getActionViewStatesKey():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getItem():android.view.MenuItem {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mItem:androidx.appcompat.view.menu.MenuItemImpl
    }
    public getParentMenu():android.view.Menu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public getRootMenu():androidx.appcompat.view.menu.MenuBuilder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getRootMenu():androidx.appcompat.view.menu.MenuBuilder
    }
    public isGroupDividerEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isGroupDividerEnabled():boolean
    }
    public isQwertyMode():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isQwertyMode():boolean
    }
    public isShortcutsVisible():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.isShortcutsVisible():boolean
    }
    public setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
    }
    public setGroupDividerEnabled(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setGroupDividerEnabled(boolean):void
    }
    public setHeaderIcon(int):android.view.SubMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderIconInt(int):androidx.appcompat.view.menu.MenuBuilder
    }
    public setHeaderIcon(android.graphics.drawable.Drawable):android.view.SubMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderIconInt(android.graphics.drawable.Drawable):androidx.appcompat.view.menu.MenuBuilder
    }
    public setHeaderTitle(int):android.view.SubMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderTitleInt(int):androidx.appcompat.view.menu.MenuBuilder
    }
    public setHeaderTitle(java.lang.CharSequence):android.view.SubMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderTitleInt(java.lang.CharSequence):androidx.appcompat.view.menu.MenuBuilder
    }
    public setHeaderView(android.view.View):android.view.SubMenu {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setHeaderViewInt(android.view.View):androidx.appcompat.view.menu.MenuBuilder
    }
    public setIcon(int):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIcon(int):android.view.MenuItem
    }
    public setIcon(android.graphics.drawable.Drawable):android.view.SubMenu {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mItem:androidx.appcompat.view.menu.MenuItemImpl
        // invoke: androidx.appcompat.view.menu.MenuItemImpl.setIcon(android.graphics.drawable.Drawable):android.view.MenuItem
    }
    public setQwertyMode(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setQwertyMode(boolean):void
    }
    public setShortcutsVisible(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.SubMenuBuilder->mParentMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setShortcutsVisible(boolean):void
    }
}
