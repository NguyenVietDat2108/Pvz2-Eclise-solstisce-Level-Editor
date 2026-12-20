package androidx.appcompat.view.menu;
// SourceFile: BaseMenuWrapper.java from classes.dex
abstract class BaseMenuWrapper {
    final android.content.Context mContext;
    private androidx.collection.SimpleArrayMap mMenuItems;
    private androidx.collection.SimpleArrayMap mSubMenus;

    <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    final getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: android.view.MenuItem
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportMenuItem):void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    final getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: androidx.core.internal.view.SupportSubMenu
        // type-ref: androidx.core.internal.view.SupportSubMenu
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: android.view.SubMenu
        // type-ref: androidx.appcompat.view.menu.SubMenuWrapperICS
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mSubMenus:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mSubMenus:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mSubMenus:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mSubMenus:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.view.menu.SubMenuWrapperICS.<init>(android.content.Context, androidx.core.internal.view.SupportSubMenu):void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    final internalClear():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mSubMenus:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.clear():void
        // invoke: androidx.collection.SimpleArrayMap.clear():void
    }
    final internalRemoveGroup(int):void {
        // registers=4, insnsUnits=39, instructions=21, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.core.internal.view.SupportMenuItem.getGroupId():int
        // invoke: androidx.collection.SimpleArrayMap.removeAt(int):java.lang.Object
    }
    final internalRemoveItem(int):void {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // field-ref: androidx.appcompat.view.menu.BaseMenuWrapper->mMenuItems:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.core.internal.view.SupportMenuItem.getItemId():int
        // invoke: androidx.collection.SimpleArrayMap.removeAt(int):java.lang.Object
    }
}
