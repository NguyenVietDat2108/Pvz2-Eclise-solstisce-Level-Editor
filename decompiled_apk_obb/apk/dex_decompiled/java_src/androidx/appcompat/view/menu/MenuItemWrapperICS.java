package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
public class MenuItemWrapperICS extends androidx.appcompat.view.menu.BaseMenuWrapper implements android.view.MenuItem {
    static final java.lang.String LOG_TAG;
    private java.lang.reflect.Method mSetExclusiveCheckableMethod;
    private final androidx.core.internal.view.SupportMenuItem mWrappedObject;

    public <init>(android.content.Context, androidx.core.internal.view.SupportMenuItem):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "Wrapped Object can not be null."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.appcompat.view.menu.BaseMenuWrapper.<init>(android.content.Context):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public collapseActionView():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.collapseActionView():boolean
    }
    public expandActionView():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.expandActionView():boolean
    }
    public getActionProvider():android.view.ActionProvider {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // invoke: androidx.core.internal.view.SupportMenuItem.getSupportActionProvider():androidx.core.view.ActionProvider
    }
    public getActionView():android.view.View {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getActionView():android.view.View
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper.getWrappedView():android.view.View
    }
    public getAlphabeticModifiers():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getAlphabeticModifiers():int
    }
    public getAlphabeticShortcut():char {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getAlphabeticShortcut():char
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getContentDescription():java.lang.CharSequence
    }
    public getGroupId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getGroupId():int
    }
    public getIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getIcon():android.graphics.drawable.Drawable
    }
    public getIconTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getIconTintList():android.content.res.ColorStateList
    }
    public getIconTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getIconTintMode():android.graphics.PorterDuff$Mode
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getIntent():android.content.Intent
    }
    public getItemId():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getItemId():int
    }
    public getMenuInfo():android.view.ContextMenu$ContextMenuInfo {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getMenuInfo():android.view.ContextMenu$ContextMenuInfo
    }
    public getNumericModifiers():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getNumericModifiers():int
    }
    public getNumericShortcut():char {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getNumericShortcut():char
    }
    public getOrder():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getOrder():int
    }
    public getSubMenu():android.view.SubMenu {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getSubMenu():android.view.SubMenu
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getTitle():java.lang.CharSequence
    }
    public getTitleCondensed():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getTitleCondensed():java.lang.CharSequence
    }
    public getTooltipText():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getTooltipText():java.lang.CharSequence
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.hasSubMenu():boolean
    }
    public isActionViewExpanded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.isActionViewExpanded():boolean
    }
    public isCheckable():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.isCheckable():boolean
    }
    public isChecked():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.isChecked():boolean
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.isEnabled():boolean
    }
    public isVisible():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.isVisible():boolean
    }
    public setActionProvider(android.view.ActionProvider):android.view.MenuItem {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB.<init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.content.Context, android.view.ActionProvider):void
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper.<init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.content.Context, android.view.ActionProvider):void
        // invoke: androidx.core.internal.view.SupportMenuItem.setSupportActionProvider(androidx.core.view.ActionProvider):androidx.core.internal.view.SupportMenuItem
    }
    public setActionView(int):android.view.MenuItem {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.view.CollapsibleActionView
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setActionView(int):android.view.MenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getActionView():android.view.View
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper.<init>(android.view.View):void
        // invoke: androidx.core.internal.view.SupportMenuItem.setActionView(android.view.View):android.view.MenuItem
    }
    public setActionView(android.view.View):android.view.MenuItem {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.CollapsibleActionView
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper.<init>(android.view.View):void
        // invoke: androidx.core.internal.view.SupportMenuItem.setActionView(android.view.View):android.view.MenuItem
    }
    public setAlphabeticShortcut(char):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setAlphabeticShortcut(char):android.view.MenuItem
    }
    public setAlphabeticShortcut(char, int):android.view.MenuItem {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setAlphabeticShortcut(char, int):android.view.MenuItem
    }
    public setCheckable(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setCheckable(boolean):android.view.MenuItem
    }
    public setChecked(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setChecked(boolean):android.view.MenuItem
    }
    public setContentDescription(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setEnabled(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setEnabled(boolean):android.view.MenuItem
    }
    public setExclusiveCheckable(boolean):void {
        // registers=8, insnsUnits=51, instructions=27, tries=1
        // const-string: "setExclusiveCheckable"
        // const-string: "MenuItemWrapper"
        // const-string: "Error while calling setExclusiveCheckable"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mSetExclusiveCheckableMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mSetExclusiveCheckableMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mSetExclusiveCheckableMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public setIcon(int):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setIcon(int):android.view.MenuItem
    }
    public setIcon(android.graphics.drawable.Drawable):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setIcon(android.graphics.drawable.Drawable):android.view.MenuItem
    }
    public setIconTintList(android.content.res.ColorStateList):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setIconTintList(android.content.res.ColorStateList):android.view.MenuItem
    }
    public setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem
    }
    public setIntent(android.content.Intent):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setIntent(android.content.Intent):android.view.MenuItem
    }
    public setNumericShortcut(char):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setNumericShortcut(char):android.view.MenuItem
    }
    public setNumericShortcut(char, int):android.view.MenuItem {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setNumericShortcut(char, int):android.view.MenuItem
    }
    public setOnActionExpandListener(android.view.MenuItem$OnActionExpandListener):android.view.MenuItem {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper.<init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.view.MenuItem$OnActionExpandListener):void
        // invoke: androidx.core.internal.view.SupportMenuItem.setOnActionExpandListener(android.view.MenuItem$OnActionExpandListener):android.view.MenuItem
    }
    public setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper.<init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.view.MenuItem$OnMenuItemClickListener):void
        // invoke: androidx.core.internal.view.SupportMenuItem.setOnMenuItemClickListener(android.view.MenuItem$OnMenuItemClickListener):android.view.MenuItem
    }
    public setShortcut(char, char):android.view.MenuItem {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setShortcut(char, char):android.view.MenuItem
    }
    public setShortcut(char, char, int, int):android.view.MenuItem {
        // registers=6, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setShortcut(char, char, int, int):android.view.MenuItem
    }
    public setShowAsAction(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setShowAsAction(int):void
    }
    public setShowAsActionFlags(int):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setShowAsActionFlags(int):android.view.MenuItem
    }
    public setTitle(int):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setTitle(int):android.view.MenuItem
    }
    public setTitle(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setTitle(java.lang.CharSequence):android.view.MenuItem
    }
    public setTitleCondensed(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setTitleCondensed(java.lang.CharSequence):android.view.MenuItem
    }
    public setTooltipText(java.lang.CharSequence):android.view.MenuItem {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
    }
    public setVisible(boolean):android.view.MenuItem {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS->mWrappedObject:androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setVisible(boolean):android.view.MenuItem
    }
}
