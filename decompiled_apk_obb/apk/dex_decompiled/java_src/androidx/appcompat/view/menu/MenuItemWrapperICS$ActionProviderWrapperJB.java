package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
class MenuItemWrapperICS$ActionProviderWrapperJB extends androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper implements android.view.ActionProvider$VisibilityListener {
    private androidx.core.view.ActionProvider$VisibilityListener mListener;
    final androidx.appcompat.view.menu.MenuItemWrapperICS this$0;

    <init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.content.Context, android.view.ActionProvider):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->this$0:androidx.appcompat.view.menu.MenuItemWrapperICS
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapper.<init>(androidx.appcompat.view.menu.MenuItemWrapperICS, android.content.Context, android.view.ActionProvider):void
    }
    public isVisible():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.isVisible():boolean
    }
    public onActionProviderVisibilityChanged(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mListener:androidx.core.view.ActionProvider$VisibilityListener
        // invoke: androidx.core.view.ActionProvider$VisibilityListener.onActionProviderVisibilityChanged(boolean):void
    }
    public onCreateActionView(android.view.MenuItem):android.view.View {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.onCreateActionView(android.view.MenuItem):android.view.View
    }
    public overridesItemVisibility():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.overridesItemVisibility():boolean
    }
    public refreshVisibility():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.refreshVisibility():void
    }
    public setVisibilityListener(androidx.core.view.ActionProvider$VisibilityListener):void {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mListener:androidx.core.view.ActionProvider$VisibilityListener
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$ActionProviderWrapperJB->mInner:android.view.ActionProvider
        // invoke: android.view.ActionProvider.setVisibilityListener(android.view.ActionProvider$VisibilityListener):void
    }
}
