package androidx.appcompat.view.menu;
// SourceFile: MenuWrapperICS.java from classes.dex
public class MenuWrapperICS extends androidx.appcompat.view.menu.BaseMenuWrapper implements android.view.Menu {
    private final androidx.core.internal.view.SupportMenu mWrappedObject;

    public <init>(android.content.Context, androidx.core.internal.view.SupportMenu):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Wrapped Object can not be null."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.appcompat.view.menu.BaseMenuWrapper.<init>(android.content.Context):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public add(int):android.view.MenuItem {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.add(int):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public add(int, int, int, int):android.view.MenuItem {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.add(int, int, int, int):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public add(int, int, int, java.lang.CharSequence):android.view.MenuItem {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.add(int, int, int, java.lang.CharSequence):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public add(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.add(java.lang.CharSequence):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public addIntentOptions(int, int, int, android.content.ComponentName, android.content.Intent[], android.content.Intent, int, android.view.MenuItem[]):int {
        // registers=21, insnsUnits=46, instructions=29, tries=0
        // type-ref: android.view.MenuItem[]
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.addIntentOptions(int, int, int, android.content.ComponentName, android.content.Intent[], android.content.Intent, int, android.view.MenuItem[]):int
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public addSubMenu(int):android.view.SubMenu {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.addSubMenu(int):android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
    }
    public addSubMenu(int, int, int, int):android.view.SubMenu {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.addSubMenu(int, int, int, int):android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
    }
    public addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.addSubMenu(int, int, int, java.lang.CharSequence):android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
    }
    public addSubMenu(java.lang.CharSequence):android.view.SubMenu {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.addSubMenu(java.lang.CharSequence):android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
    }
    public clear():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.internalClear():void
        // invoke: androidx.core.internal.view.SupportMenu.clear():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.close():void
    }
    public findItem(int):android.view.MenuItem {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.findItem(int):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public getItem(int):android.view.MenuItem {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.getItem(int):android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
    }
    public hasVisibleItems():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.hasVisibleItems():boolean
    }
    public isShortcutKey(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.isShortcutKey(int, android.view.KeyEvent):boolean
    }
    public performIdentifierAction(int, int):boolean {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.performIdentifierAction(int, int):boolean
    }
    public performShortcut(int, android.view.KeyEvent, int):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.performShortcut(int, android.view.KeyEvent, int):boolean
    }
    public removeGroup(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.internalRemoveGroup(int):void
        // invoke: androidx.core.internal.view.SupportMenu.removeGroup(int):void
    }
    public removeItem(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.appcompat.view.menu.MenuWrapperICS.internalRemoveItem(int):void
        // invoke: androidx.core.internal.view.SupportMenu.removeItem(int):void
    }
    public setGroupCheckable(int, boolean, boolean):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.setGroupCheckable(int, boolean, boolean):void
    }
    public setGroupEnabled(int, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.setGroupEnabled(int, boolean):void
    }
    public setGroupVisible(int, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.setGroupVisible(int, boolean):void
    }
    public setQwertyMode(boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.setQwertyMode(boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenu
        // invoke: androidx.core.internal.view.SupportMenu.size():int
    }
}
