package androidx.core.view;
// SourceFile: MenuItemCompat.java from classes.dex
public final class MenuItemCompat {
    public static final int SHOW_AS_ACTION_ALWAYS;
    public static final int SHOW_AS_ACTION_COLLAPSE_ACTION_VIEW;
    public static final int SHOW_AS_ACTION_IF_ROOM;
    public static final int SHOW_AS_ACTION_NEVER;
    public static final int SHOW_AS_ACTION_WITH_TEXT;
    private static final java.lang.String TAG;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static collapseActionView(android.view.MenuItem):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.collapseActionView():boolean
    }
    public static expandActionView(android.view.MenuItem):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.expandActionView():boolean
    }
    public static getActionProvider(android.view.MenuItem):androidx.core.view.ActionProvider {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // const-string: "MenuItemCompat"
        // const-string: "getActionProvider: item does not implement SupportMenuItem; returning null"
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.getSupportActionProvider():androidx.core.view.ActionProvider
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static getActionView(android.view.MenuItem):android.view.View {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.getActionView():android.view.View
    }
    public static getAlphabeticModifiers(android.view.MenuItem):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getAlphabeticModifiers():int
        // invoke: android.view.MenuItem.getAlphabeticModifiers():int
    }
    public static getContentDescription(android.view.MenuItem):java.lang.CharSequence {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getContentDescription():java.lang.CharSequence
        // invoke: android.view.MenuItem.getContentDescription():java.lang.CharSequence
    }
    public static getIconTintList(android.view.MenuItem):android.content.res.ColorStateList {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getIconTintList():android.content.res.ColorStateList
        // invoke: android.view.MenuItem.getIconTintList():android.content.res.ColorStateList
    }
    public static getIconTintMode(android.view.MenuItem):android.graphics.PorterDuff$Mode {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getIconTintMode():android.graphics.PorterDuff$Mode
        // invoke: android.view.MenuItem.getIconTintMode():android.graphics.PorterDuff$Mode
    }
    public static getNumericModifiers(android.view.MenuItem):int {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getNumericModifiers():int
        // invoke: android.view.MenuItem.getNumericModifiers():int
    }
    public static getTooltipText(android.view.MenuItem):java.lang.CharSequence {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.getTooltipText():java.lang.CharSequence
        // invoke: android.view.MenuItem.getTooltipText():java.lang.CharSequence
    }
    public static isActionViewExpanded(android.view.MenuItem):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.isActionViewExpanded():boolean
    }
    public static setActionProvider(android.view.MenuItem, androidx.core.view.ActionProvider):android.view.MenuItem {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "MenuItemCompat"
        // const-string: "setActionProvider: item does not implement SupportMenuItem; ignoring"
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // invoke: androidx.core.internal.view.SupportMenuItem.setSupportActionProvider(androidx.core.view.ActionProvider):androidx.core.internal.view.SupportMenuItem
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public static setActionView(android.view.MenuItem, int):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.setActionView(int):android.view.MenuItem
    }
    public static setActionView(android.view.MenuItem, android.view.View):android.view.MenuItem {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.MenuItem.setActionView(android.view.View):android.view.MenuItem
    }
    public static setAlphabeticShortcut(android.view.MenuItem, char, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setAlphabeticShortcut(char, int):android.view.MenuItem
        // invoke: android.view.MenuItem.setAlphabeticShortcut(char, int):android.view.MenuItem
    }
    public static setContentDescription(android.view.MenuItem, java.lang.CharSequence):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setContentDescription(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
        // invoke: android.view.MenuItem.setContentDescription(java.lang.CharSequence):android.view.MenuItem
    }
    public static setIconTintList(android.view.MenuItem, android.content.res.ColorStateList):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setIconTintList(android.content.res.ColorStateList):android.view.MenuItem
        // invoke: android.view.MenuItem.setIconTintList(android.content.res.ColorStateList):android.view.MenuItem
    }
    public static setIconTintMode(android.view.MenuItem, android.graphics.PorterDuff$Mode):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem
        // invoke: android.view.MenuItem.setIconTintMode(android.graphics.PorterDuff$Mode):android.view.MenuItem
    }
    public static setNumericShortcut(android.view.MenuItem, char, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setNumericShortcut(char, int):android.view.MenuItem
        // invoke: android.view.MenuItem.setNumericShortcut(char, int):android.view.MenuItem
    }
    public static setOnActionExpandListener(android.view.MenuItem, androidx.core.view.MenuItemCompat$OnActionExpandListener):android.view.MenuItem {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.view.MenuItemCompat$1
        // invoke: androidx.core.view.MenuItemCompat$1.<init>(androidx.core.view.MenuItemCompat$OnActionExpandListener):void
        // invoke: android.view.MenuItem.setOnActionExpandListener(android.view.MenuItem$OnActionExpandListener):android.view.MenuItem
    }
    public static setShortcut(android.view.MenuItem, char, char, int, int):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setShortcut(char, char, int, int):android.view.MenuItem
        // invoke: android.view.MenuItem.setShortcut(char, char, int, int):android.view.MenuItem
    }
    public static setShowAsAction(android.view.MenuItem, int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.MenuItem.setShowAsAction(int):void
    }
    public static setTooltipText(android.view.MenuItem, java.lang.CharSequence):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // type-ref: androidx.core.internal.view.SupportMenuItem
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.internal.view.SupportMenuItem.setTooltipText(java.lang.CharSequence):androidx.core.internal.view.SupportMenuItem
        // invoke: android.view.MenuItem.setTooltipText(java.lang.CharSequence):android.view.MenuItem
    }
}
