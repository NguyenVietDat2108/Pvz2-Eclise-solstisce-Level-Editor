package androidx.appcompat.widget;
// SourceFile: DecorToolbar.java from classes.dex
public  abstract interface DecorToolbar {
    public abstract animateToVisibility(int):void {
    }
    public abstract canShowOverflowMenu():boolean {
    }
    public abstract collapseActionView():void {
    }
    public abstract dismissPopupMenus():void {
    }
    public abstract getContext():android.content.Context {
    }
    public abstract getCustomView():android.view.View {
    }
    public abstract getDisplayOptions():int {
    }
    public abstract getDropdownItemCount():int {
    }
    public abstract getDropdownSelectedPosition():int {
    }
    public abstract getHeight():int {
    }
    public abstract getMenu():android.view.Menu {
    }
    public abstract getNavigationMode():int {
    }
    public abstract getSubtitle():java.lang.CharSequence {
    }
    public abstract getTitle():java.lang.CharSequence {
    }
    public abstract getViewGroup():android.view.ViewGroup {
    }
    public abstract getVisibility():int {
    }
    public abstract hasEmbeddedTabs():boolean {
    }
    public abstract hasExpandedActionView():boolean {
    }
    public abstract hasIcon():boolean {
    }
    public abstract hasLogo():boolean {
    }
    public abstract hideOverflowMenu():boolean {
    }
    public abstract initIndeterminateProgress():void {
    }
    public abstract initProgress():void {
    }
    public abstract isOverflowMenuShowPending():boolean {
    }
    public abstract isOverflowMenuShowing():boolean {
    }
    public abstract isTitleTruncated():boolean {
    }
    public abstract restoreHierarchyState(android.util.SparseArray):void {
    }
    public abstract saveHierarchyState(android.util.SparseArray):void {
    }
    public abstract setBackgroundDrawable(android.graphics.drawable.Drawable):void {
    }
    public abstract setCollapsible(boolean):void {
    }
    public abstract setCustomView(android.view.View):void {
    }
    public abstract setDefaultNavigationContentDescription(int):void {
    }
    public abstract setDefaultNavigationIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setDisplayOptions(int):void {
    }
    public abstract setDropdownParams(android.widget.SpinnerAdapter, android.widget.AdapterView$OnItemSelectedListener):void {
    }
    public abstract setDropdownSelectedPosition(int):void {
    }
    public abstract setEmbeddedTabView(androidx.appcompat.widget.ScrollingTabContainerView):void {
    }
    public abstract setHomeButtonEnabled(boolean):void {
    }
    public abstract setIcon(int):void {
    }
    public abstract setIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setLogo(int):void {
    }
    public abstract setLogo(android.graphics.drawable.Drawable):void {
    }
    public abstract setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void {
    }
    public abstract setMenuCallbacks(androidx.appcompat.view.menu.MenuPresenter$Callback, androidx.appcompat.view.menu.MenuBuilder$Callback):void {
    }
    public abstract setMenuPrepared():void {
    }
    public abstract setNavigationContentDescription(int):void {
    }
    public abstract setNavigationContentDescription(java.lang.CharSequence):void {
    }
    public abstract setNavigationIcon(int):void {
    }
    public abstract setNavigationIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setNavigationMode(int):void {
    }
    public abstract setSubtitle(java.lang.CharSequence):void {
    }
    public abstract setTitle(java.lang.CharSequence):void {
    }
    public abstract setVisibility(int):void {
    }
    public abstract setWindowCallback(android.view.Window$Callback):void {
    }
    public abstract setWindowTitle(java.lang.CharSequence):void {
    }
    public abstract setupAnimatorToVisibility(int, long):androidx.core.view.ViewPropertyAnimatorCompat {
    }
    public abstract showOverflowMenu():boolean {
    }
}
