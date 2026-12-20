package androidx.appcompat.view.menu;
// SourceFile: MenuView.java from classes.dex
public  abstract interface MenuView$ItemView {
    public abstract getItemData():androidx.appcompat.view.menu.MenuItemImpl {
    }
    public abstract initialize(androidx.appcompat.view.menu.MenuItemImpl, int):void {
    }
    public abstract prefersCondensedTitle():boolean {
    }
    public abstract setCheckable(boolean):void {
    }
    public abstract setChecked(boolean):void {
    }
    public abstract setEnabled(boolean):void {
    }
    public abstract setIcon(android.graphics.drawable.Drawable):void {
    }
    public abstract setShortcut(boolean, char):void {
    }
    public abstract setTitle(java.lang.CharSequence):void {
    }
    public abstract showsIcon():boolean {
    }
}
