package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
class MenuItemWrapperICS$OnActionExpandListenerWrapper implements android.view.MenuItem$OnActionExpandListener {
    private final android.view.MenuItem$OnActionExpandListener mObject;
    final androidx.appcompat.view.menu.MenuItemWrapperICS this$0;

    <init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.view.MenuItem$OnActionExpandListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->mObject:android.view.MenuItem$OnActionExpandListener
        // invoke: java.lang.Object.<init>():void
    }
    public onMenuItemActionCollapse(android.view.MenuItem):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->mObject:android.view.MenuItem$OnActionExpandListener
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
        // invoke: android.view.MenuItem$OnActionExpandListener.onMenuItemActionCollapse(android.view.MenuItem):boolean
    }
    public onMenuItemActionExpand(android.view.MenuItem):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->mObject:android.view.MenuItem$OnActionExpandListener
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnActionExpandListenerWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
        // invoke: android.view.MenuItem$OnActionExpandListener.onMenuItemActionExpand(android.view.MenuItem):boolean
    }
}
