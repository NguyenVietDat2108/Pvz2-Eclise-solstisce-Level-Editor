package androidx.appcompat.widget;
// SourceFile: DecorContentParent.java from classes.dex
public  abstract interface DecorContentParent {
    public abstract canShowOverflowMenu():boolean {
    }
    public abstract dismissPopups():void {
    }
    public abstract getTitle():java.lang.CharSequence {
    }
    public abstract hasIcon():boolean {
    }
    public abstract hasLogo():boolean {
    }
    public abstract hideOverflowMenu():boolean {
    }
    public abstract initFeature(int):void {
    }
    public abstract isOverflowMenuShowPending():boolean {
    }
    public abstract isOverflowMenuShowing():boolean {
    }
    public abstract restoreToolbarHierarchyState(android.util.SparseArray):void {
    }
    public abstract saveToolbarHierarchyState(android.util.SparseArray):void {
    }
    public abstract setIcon(int):void {
    }
    public abstract setIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setLogo(int):void {
    }
    public abstract setMenu(android.view.Menu, androidx.appcompat.view.menu.MenuPresenter$Callback):void {
    }
    public abstract setMenuPrepared():void {
    }
    public abstract setUiOptions(int):void {
    }
    public abstract setWindowCallback(android.view.Window$Callback):void {
    }
    public abstract setWindowTitle(java.lang.CharSequence):void {
    }
    public abstract showOverflowMenu():boolean {
    }
}
