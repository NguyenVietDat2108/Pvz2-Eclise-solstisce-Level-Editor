package androidx.appcompat.view.menu;
// SourceFile: MenuItemWrapperICS.java from classes.dex
class MenuItemWrapperICS$CollapsibleActionViewWrapper extends android.widget.FrameLayout implements androidx.appcompat.view.CollapsibleActionView {
    final android.view.CollapsibleActionView mWrappedView;

    <init>(android.view.View):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.view.CollapsibleActionView
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper->mWrappedView:android.view.CollapsibleActionView
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper.addView(android.view.View):void
    }
    getWrappedView():android.view.View {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper->mWrappedView:android.view.CollapsibleActionView
    }
    public onActionViewCollapsed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper->mWrappedView:android.view.CollapsibleActionView
        // invoke: android.view.CollapsibleActionView.onActionViewCollapsed():void
    }
    public onActionViewExpanded():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuItemWrapperICS$CollapsibleActionViewWrapper->mWrappedView:android.view.CollapsibleActionView
        // invoke: android.view.CollapsibleActionView.onActionViewExpanded():void
    }
}
