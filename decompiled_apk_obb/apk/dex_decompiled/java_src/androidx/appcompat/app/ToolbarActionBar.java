package androidx.appcompat.app;
// SourceFile: ToolbarActionBar.java from classes.dex
class ToolbarActionBar extends androidx.appcompat.app.ActionBar {
    androidx.appcompat.widget.DecorToolbar mDecorToolbar;
    private boolean mLastMenuVisibility;
    private boolean mMenuCallbackSet;
    private final androidx.appcompat.widget.Toolbar$OnMenuItemClickListener mMenuClicker;
    private final java.lang.Runnable mMenuInvalidator;
    private java.util.ArrayList mMenuVisibilityListeners;
    boolean mToolbarMenuPrepared;
    android.view.Window$Callback mWindowCallback;

    <init>(androidx.appcompat.widget.Toolbar, java.lang.CharSequence, android.view.Window$Callback):void {
        // registers=7, insnsUnits=53, instructions=23, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.app.ToolbarActionBar$1
        // type-ref: androidx.appcompat.app.ToolbarActionBar$2
        // type-ref: androidx.appcompat.widget.ToolbarWidgetWrapper
        // type-ref: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuInvalidator:java.lang.Runnable
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuClicker:androidx.appcompat.widget.Toolbar$OnMenuItemClickListener
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.app.ActionBar.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.app.ToolbarActionBar$1.<init>(androidx.appcompat.app.ToolbarActionBar):void
        // invoke: androidx.appcompat.app.ToolbarActionBar$2.<init>(androidx.appcompat.app.ToolbarActionBar):void
        // invoke: androidx.appcompat.widget.ToolbarWidgetWrapper.<init>(androidx.appcompat.widget.Toolbar, boolean):void
        // invoke: androidx.appcompat.app.ToolbarActionBar$ToolbarCallbackWrapper.<init>(androidx.appcompat.app.ToolbarActionBar, android.view.Window$Callback):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowCallback(android.view.Window$Callback):void
        // invoke: androidx.appcompat.widget.Toolbar.setOnMenuItemClickListener(androidx.appcompat.widget.Toolbar$OnMenuItemClickListener):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowTitle(java.lang.CharSequence):void
    }
    private getMenu():android.view.Menu {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // type-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback
        // type-ref: androidx.appcompat.app.ToolbarActionBar$MenuBuilderCallback
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuCallbackSet:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuCallbackSet:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback.<init>(androidx.appcompat.app.ToolbarActionBar):void
        // invoke: androidx.appcompat.app.ToolbarActionBar$MenuBuilderCallback.<init>(androidx.appcompat.app.ToolbarActionBar):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void
        // invoke: androidx.appcompat.widget.DecorToolbar.getMenu():android.view.Menu
    }
    public addOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public closeOptionsMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.hideOverflowMenu():boolean
    }
    public collapseActionView():boolean {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.hasExpandedActionView():boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.collapseActionView():void
    }
    public dispatchMenuVisibilityChanged(boolean):void {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: androidx.appcompat.app.ActionBar$OnMenuVisibilityListener
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mLastMenuVisibility:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mLastMenuVisibility:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.appcompat.app.ActionBar$OnMenuVisibilityListener.onMenuVisibilityChanged(boolean):void
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getCustomView():android.view.View
    }
    public getDisplayOptions():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getDisplayOptions():int
    }
    public getElevation():float {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.getElevation(android.view.View):float
    }
    public getHeight():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getHeight():int
    }
    public getNavigationItemCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getNavigationMode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSelectedNavigationIndex():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getSelectedTab():androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getSubtitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getSubtitle():java.lang.CharSequence
    }
    public getTabAt(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getTabCount():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getThemedContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
    }
    public getTitle():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getTitle():java.lang.CharSequence
    }
    public getWrappedWindowCallback():android.view.Window$Callback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
    }
    public hide():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setVisibility(int):void
    }
    public invalidateOptionsMenu():boolean {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuInvalidator:java.lang.Runnable
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuInvalidator:java.lang.Runnable
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.postOnAnimation(android.view.View, java.lang.Runnable):void
    }
    public isShowing():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getVisibility():int
    }
    public isTitleTruncated():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.ActionBar.isTitleTruncated():boolean
    }
    public newTab():androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.ActionBar.onConfigurationChanged(android.content.res.Configuration):void
    }
    onDestroy():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuInvalidator:java.lang.Runnable
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.removeCallbacks(java.lang.Runnable):boolean
    }
    public onKeyShortcut(int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=37, instructions=22, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.getMenu():android.view.Menu
        // invoke: android.view.KeyEvent.getDeviceId():int
        // invoke: android.view.KeyCharacterMap.load(int):android.view.KeyCharacterMap
        // invoke: android.view.KeyCharacterMap.getKeyboardType():int
        // invoke: android.view.Menu.setQwertyMode(boolean):void
        // invoke: android.view.Menu.performShortcut(int, android.view.KeyEvent, int):boolean
    }
    public onMenuKeyEvent(android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.appcompat.app.ToolbarActionBar.openOptionsMenu():boolean
    }
    public openOptionsMenu():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.showOverflowMenu():boolean
    }
    populateOptionsMenu():void {
        // registers=6, insnsUnits=55, instructions=29, tries=1
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // type-ref: androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // invoke: androidx.appcompat.app.ToolbarActionBar.getMenu():android.view.Menu
        // invoke: androidx.appcompat.view.menu.MenuBuilder.stopDispatchingItemsChanged():void
        // invoke: android.view.Menu.clear():void
        // invoke: android.view.Window$Callback.onCreatePanelMenu(int, android.view.Menu):boolean
        // invoke: android.view.Window$Callback.onPreparePanel(int, android.view.View, android.view.Menu):boolean
        // invoke: android.view.Menu.clear():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.startDispatchingItemsChanged():void
    }
    public removeAllTabs():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public removeOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mMenuVisibilityListeners:java.util.ArrayList
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
    public removeTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public removeTabAt(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public requestFocus():boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.ViewGroup.hasFocus():boolean
        // invoke: android.view.ViewGroup.requestFocus():boolean
    }
    public selectTab(androidx.appcompat.app.ActionBar$Tab):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Tabs are not supported in toolbar action bars"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setCustomView(int):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.app.ToolbarActionBar.setCustomView(android.view.View):void
    }
    public setCustomView(android.view.View):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.appcompat.app.ActionBar$LayoutParams
        // invoke: androidx.appcompat.app.ActionBar$LayoutParams.<init>(int, int):void
        // invoke: androidx.appcompat.app.ToolbarActionBar.setCustomView(android.view.View, androidx.appcompat.app.ActionBar$LayoutParams):void
    }
    public setCustomView(android.view.View, androidx.appcompat.app.ActionBar$LayoutParams):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setCustomView(android.view.View):void
    }
    public setDefaultDisplayHomeAsUpEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setDisplayHomeAsUpEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayOptions(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayOptions(int, int):void {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getDisplayOptions():int
        // invoke: androidx.appcompat.widget.DecorToolbar.setDisplayOptions(int):void
    }
    public setDisplayShowCustomEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayShowHomeEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayShowTitleEnabled(boolean):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setDisplayUseLogoEnabled(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.ToolbarActionBar.setDisplayOptions(int, int):void
    }
    public setElevation(float):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getViewGroup():android.view.ViewGroup
        // invoke: androidx.core.view.ViewCompat.setElevation(android.view.View, float):void
    }
    public setHomeActionContentDescription(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationContentDescription(int):void
    }
    public setHomeActionContentDescription(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationContentDescription(java.lang.CharSequence):void
    }
    public setHomeAsUpIndicator(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationIcon(int):void
    }
    public setHomeAsUpIndicator(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationIcon(android.graphics.drawable.Drawable):void
    }
    public setHomeButtonEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setIcon(android.graphics.drawable.Drawable):void
    }
    public setListNavigationCallbacks(android.widget.SpinnerAdapter, androidx.appcompat.app.ActionBar$OnNavigationListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.appcompat.app.NavItemSelectedListener
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.app.NavItemSelectedListener.<init>(androidx.appcompat.app.ActionBar$OnNavigationListener):void
        // invoke: androidx.appcompat.widget.DecorToolbar.setDropdownParams(android.widget.SpinnerAdapter, android.widget.AdapterView$OnItemSelectedListener):void
    }
    public setLogo(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setLogo(int):void
    }
    public setLogo(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setLogo(android.graphics.drawable.Drawable):void
    }
    public setNavigationMode(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Tabs not supported in this configuration"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setNavigationMode(int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setSelectedNavigationItem(int):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "setSelectedNavigationIndex not valid for current navigation mode"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getNavigationMode():int
        // invoke: androidx.appcompat.widget.DecorToolbar.setDropdownSelectedPosition(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setShowHideAnimationEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setSplitBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setStackedBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setSubtitle(int):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.DecorToolbar.setSubtitle(java.lang.CharSequence):void
    }
    public setSubtitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setSubtitle(java.lang.CharSequence):void
    }
    public setTitle(int):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.DecorToolbar.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setTitle(java.lang.CharSequence):void
    }
    public setWindowTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setWindowTitle(java.lang.CharSequence):void
    }
    public show():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // invoke: androidx.appcompat.widget.DecorToolbar.setVisibility(int):void
    }
}
