package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
class MenuItemWrapperICS$OnMenuItemClickListenerWrapper implements android.view.MenuItem$OnMenuItemClickListener {
    private final android.view.MenuItem$OnMenuItemClickListener mObject;
    final androidx.appcompat.view.menu.MenuItemWrapperICS this$0;

    <init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.view.MenuItem$OnMenuItemClickListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper->mObject:android.view.MenuItem$OnMenuItemClickListener
        // invoke: java.lang.Object.<init>():void
    }
    public onMenuItemClick(android.view.MenuItem):boolean {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper->mObject:android.view.MenuItem$OnMenuItemClickListener
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$OnMenuItemClickListenerWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.getMenuItemWrapper(android.view.MenuItem):android.view.MenuItem
        // invoke: android.view.MenuItem$OnMenuItemClickListener.onMenuItemClick(android.view.MenuItem):boolean
    }
}
