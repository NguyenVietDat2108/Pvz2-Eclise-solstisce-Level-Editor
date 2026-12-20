package androidx.appcompat.app;
// SourceFile: WindowDecorActionBar.java from classes.dex
public class WindowDecorActionBar$ActionModeImpl extends androidx.appcompat.view.ActionMode implements androidx.appcompat.view.menu.MenuBuilder$Callback {
    private final android.content.Context mActionModeContext;
    private androidx.appcompat.view.ActionMode$Callback mCallback;
    private java.lang.ref.WeakReference mCustomView;
    private final androidx.appcompat.view.menu.MenuBuilder mMenu;
    final androidx.appcompat.app.WindowDecorActionBar this$0;

    public <init>(androidx.appcompat.app.WindowDecorActionBar, android.content.Context, androidx.appcompat.view.ActionMode$Callback):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mActionModeContext:android.content.Context
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.ActionMode.<init>():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setDefaultShowAsAction(int):androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
    }
    public dispatchOnCreate():boolean {
        // registers=3, insnsUnits=26, instructions=13, tries=1
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.ActionMode$Callback.onCreateActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    public finish():void {
        // registers=4, insnsUnits=82, instructions=41, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenByApp:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHiddenBySystem:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredDestroyActionMode:androidx.appcompat.view.ActionMode
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDeferredModeDestroyCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mOverlayLayout:androidx.appcompat.widget.ActionBarOverlayLayout
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mHideOnContentScroll:boolean
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // invoke: androidx.appcompat.app.WindowDecorActionBar.checkShowingFlags(boolean, boolean, boolean):boolean
        // invoke: androidx.appcompat.view.ActionMode$Callback.onDestroyActionMode(androidx.appcompat.view.ActionMode):void
        // invoke: androidx.appcompat.app.WindowDecorActionBar.animateToMode(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.closeMode():void
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.sendAccessibilityEvent(int):void
        // invoke: androidx.appcompat.widget.ActionBarOverlayLayout.setHideOnContentScrollEnabled(boolean):void
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCustomView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public getMenu():android.view.Menu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mActionModeContext:android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.<init>(android.content.Context):void
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getSubtitle():java.lang.CharSequence
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getTitle():java.lang.CharSequence
    }
    public invalidate():void {
        // registers=3, insnsUnits=32, instructions=16, tries=1
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mActionMode:androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.ActionMode$Callback.onPrepareActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    public isTitleOptional():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.isTitleOptional():boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onCloseSubMenu(androidx.appcompat.view.menu.SubMenuBuilder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.ActionMode$Callback.onActionItemClicked(androidx.appcompat.view.ActionMode, android.view.MenuItem):boolean
    }
    public onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.showOverflowMenu():boolean
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuPopupHelper
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getThemedContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.show():void
    }
    public setCustomView(android.view.View):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->mCustomView:java.lang.ref.WeakReference
        // invoke: androidx.appcompat.widget.ActionBarContextView.setCustomView(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public setSubtitle(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.setSubtitle(java.lang.CharSequence):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setSubtitle(java.lang.CharSequence):void
    }
    public setTitle(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setTitle(java.lang.CharSequence):void
    }
    public setTitleOptionalHint(boolean):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$ActionModeImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.view.ActionMode.setTitleOptionalHint(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setTitleOptional(boolean):void
    }
}
