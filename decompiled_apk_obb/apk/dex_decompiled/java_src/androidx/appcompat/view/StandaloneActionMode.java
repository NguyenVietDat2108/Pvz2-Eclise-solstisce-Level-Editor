package androidx.appcompat.view;
// SourceFile: StandaloneActionMode.java from classes.dex
public class StandaloneActionMode extends androidx.appcompat.view.ActionMode implements androidx.appcompat.view.menu.MenuBuilder$Callback {
    private androidx.appcompat.view.ActionMode$Callback mCallback;
    private android.content.Context mContext;
    private androidx.appcompat.widget.ActionBarContextView mContextView;
    private java.lang.ref.WeakReference mCustomView;
    private boolean mFinished;
    private boolean mFocusable;
    private androidx.appcompat.view.menu.MenuBuilder mMenu;

    public <init>(android.content.Context, androidx.appcompat.widget.ActionBarContextView, androidx.appcompat.view.ActionMode$Callback, boolean):void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContext:android.content.Context
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mFocusable:boolean
        // invoke: androidx.appcompat.view.ActionMode.<init>():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuBuilder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setDefaultShowAsAction(int):androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.setCallback(androidx.appcompat.view.menu.MenuBuilder$Callback):void
    }
    public finish():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mFinished:boolean
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mFinished:boolean
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCallback:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.widget.ActionBarContextView.sendAccessibilityEvent(int):void
        // invoke: androidx.appcompat.view.ActionMode$Callback.onDestroyActionMode(androidx.appcompat.view.ActionMode):void
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.view.View
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCustomView:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public getMenu():android.view.Menu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mMenu:androidx.appcompat.view.menu.MenuBuilder
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.appcompat.view.SupportMenuInflater
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.SupportMenuInflater.<init>(android.content.Context):void
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getSubtitle():java.lang.CharSequence
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.getTitle():java.lang.CharSequence
    }
    public invalidate():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCallback:androidx.appcompat.view.ActionMode$Callback
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.ActionMode$Callback.onPrepareActionMode(androidx.appcompat.view.ActionMode, android.view.Menu):boolean
    }
    public isTitleOptional():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.isTitleOptional():boolean
    }
    public isUiFocusable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mFocusable:boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onCloseSubMenu(androidx.appcompat.view.menu.SubMenuBuilder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onMenuItemSelected(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCallback:androidx.appcompat.view.ActionMode$Callback
        // invoke: androidx.appcompat.view.ActionMode$Callback.onActionItemClicked(androidx.appcompat.view.ActionMode, android.view.MenuItem):boolean
    }
    public onMenuModeChange(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.view.StandaloneActionMode.invalidate():void
        // invoke: androidx.appcompat.widget.ActionBarContextView.showOverflowMenu():boolean
    }
    public onSubMenuSelected(androidx.appcompat.view.menu.SubMenuBuilder):boolean {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuPopupHelper
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.view.menu.SubMenuBuilder.hasVisibleItems():boolean
        // invoke: androidx.appcompat.widget.ActionBarContextView.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.<init>(android.content.Context, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: androidx.appcompat.view.menu.MenuPopupHelper.show():void
    }
    public setCustomView(android.view.View):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mCustomView:java.lang.ref.WeakReference
        // invoke: androidx.appcompat.widget.ActionBarContextView.setCustomView(android.view.View):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public setSubtitle(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContext:android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.StandaloneActionMode.setSubtitle(java.lang.CharSequence):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setSubtitle(java.lang.CharSequence):void
    }
    public setTitle(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContext:android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.view.StandaloneActionMode.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.widget.ActionBarContextView.setTitle(java.lang.CharSequence):void
    }
    public setTitleOptionalHint(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.StandaloneActionMode->mContextView:androidx.appcompat.widget.ActionBarContextView
        // invoke: androidx.appcompat.view.ActionMode.setTitleOptionalHint(boolean):void
        // invoke: androidx.appcompat.widget.ActionBarContextView.setTitleOptional(boolean):void
    }
}
