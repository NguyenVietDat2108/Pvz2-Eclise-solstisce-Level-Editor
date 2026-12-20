package androidx.appcompat.app;
// SourceFile: ActionBar.java from classes.dex
public abstract class ActionBar {
    public static final int DISPLAY_HOME_AS_UP;
    public static final int DISPLAY_SHOW_CUSTOM;
    public static final int DISPLAY_SHOW_HOME;
    public static final int DISPLAY_SHOW_TITLE;
    public static final int DISPLAY_USE_LOGO;
    public static final int NAVIGATION_MODE_LIST;
    public static final int NAVIGATION_MODE_STANDARD;
    public static final int NAVIGATION_MODE_TABS;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract addOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
    }
    public abstract addTab(androidx.appcompat.app.ActionBar$Tab):void {
    }
    public abstract addTab(androidx.appcompat.app.ActionBar$Tab, int):void {
    }
    public abstract addTab(androidx.appcompat.app.ActionBar$Tab, int, boolean):void {
    }
    public abstract addTab(androidx.appcompat.app.ActionBar$Tab, boolean):void {
    }
    public closeOptionsMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public collapseActionView():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public dispatchMenuVisibilityChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract getCustomView():android.view.View {
    }
    public abstract getDisplayOptions():int {
    }
    public getElevation():float {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getHeight():int {
    }
    public getHideOffset():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getNavigationItemCount():int {
    }
    public abstract getNavigationMode():int {
    }
    public abstract getSelectedNavigationIndex():int {
    }
    public abstract getSelectedTab():androidx.appcompat.app.ActionBar$Tab {
    }
    public abstract getSubtitle():java.lang.CharSequence {
    }
    public abstract getTabAt(int):androidx.appcompat.app.ActionBar$Tab {
    }
    public abstract getTabCount():int {
    }
    public getThemedContext():android.content.Context {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getTitle():java.lang.CharSequence {
    }
    public abstract hide():void {
    }
    public invalidateOptionsMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isHideOnContentScrollEnabled():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract isShowing():boolean {
    }
    public isTitleTruncated():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract newTab():androidx.appcompat.app.ActionBar$Tab {
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    onDestroy():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onKeyShortcut(int, android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    public onMenuKeyEvent(android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public openOptionsMenu():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract removeAllTabs():void {
    }
    public abstract removeOnMenuVisibilityListener(androidx.appcompat.app.ActionBar$OnMenuVisibilityListener):void {
    }
    public abstract removeTab(androidx.appcompat.app.ActionBar$Tab):void {
    }
    public abstract removeTabAt(int):void {
    }
    requestFocus():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract selectTab(androidx.appcompat.app.ActionBar$Tab):void {
    }
    public abstract setBackgroundDrawable(android.graphics.drawable.Drawable):void {
    }
    public abstract setCustomView(int):void {
    }
    public abstract setCustomView(android.view.View):void {
    }
    public abstract setCustomView(android.view.View, androidx.appcompat.app.ActionBar$LayoutParams):void {
    }
    public setDefaultDisplayHomeAsUpEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract setDisplayHomeAsUpEnabled(boolean):void {
    }
    public abstract setDisplayOptions(int):void {
    }
    public abstract setDisplayOptions(int, int):void {
    }
    public abstract setDisplayShowCustomEnabled(boolean):void {
    }
    public abstract setDisplayShowHomeEnabled(boolean):void {
    }
    public abstract setDisplayShowTitleEnabled(boolean):void {
    }
    public abstract setDisplayUseLogoEnabled(boolean):void {
    }
    public setElevation(float):void {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: "Setting a non-zero elevation is not supported in this action bar configuration."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setHideOffset(int):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Setting an explicit action bar hide offset is not supported in this action bar configuration."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setHideOnContentScrollEnabled(boolean):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "Hide on content scroll is not supported in this action bar configuration."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setHomeActionContentDescription(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setHomeActionContentDescription(java.lang.CharSequence):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setHomeAsUpIndicator(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setHomeAsUpIndicator(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setHomeButtonEnabled(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract setIcon(int):void {
    }
    public abstract setIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setListNavigationCallbacks(android.widget.SpinnerAdapter, androidx.appcompat.app.ActionBar$OnNavigationListener):void {
    }
    public abstract setLogo(int):void {
    }
    public abstract setLogo(android.graphics.drawable.Drawable):void {
    }
    public abstract setNavigationMode(int):void {
    }
    public abstract setSelectedNavigationItem(int):void {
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
    public abstract setSubtitle(int):void {
    }
    public abstract setSubtitle(java.lang.CharSequence):void {
    }
    public abstract setTitle(int):void {
    }
    public abstract setTitle(java.lang.CharSequence):void {
    }
    public setWindowTitle(java.lang.CharSequence):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract show():void {
    }
    public startActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
