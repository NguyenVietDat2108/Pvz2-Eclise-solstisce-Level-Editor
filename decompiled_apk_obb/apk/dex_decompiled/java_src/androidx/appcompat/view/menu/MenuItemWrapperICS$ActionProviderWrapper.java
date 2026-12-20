package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
class MenuItemWrapperICS$ActionProviderWrapper extends androidx.core.view.ActionProvider {
    final android.view.ActionProvider mInner;
    final androidx.appcompat.view.menu.MenuItemWrapperICS this$0;

    <init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.content.Context, android.view.ActionProvider):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // invoke: androidx.core.view.ActionProvider.<init>(android.content.Context):void
    }
    public hasSubMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.hasSubMenu():boolean
    }
    public onCreateActionView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.onCreateActionView():android.view.View
    }
    public onPerformDefaultAction():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.onPerformDefaultAction():boolean
    }
    public onPrepareSubMenu(android.view.SubMenu):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->mInner:android.view.ActionProvider
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS.getSubMenuWrapper(android.view.SubMenu):android.view.SubMenu
        // invoke: android.view.ActionProvider.onPrepareSubMenu(android.view.SubMenu):void
    }
}
