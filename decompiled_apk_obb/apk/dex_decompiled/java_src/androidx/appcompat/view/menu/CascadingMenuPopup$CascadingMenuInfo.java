package androidx.appcompat.view.menu;
// SourceFile: CascadingMenuPopup.java from classes.dex
class CascadingMenuPopup$CascadingMenuInfo {
    public final androidx.appcompat.view.menu.MenuBuilder menu;
    public final int position;
    public final androidx.appcompat.widget.MenuPopupWindow window;

    public <init>(androidx.appcompat.widget.MenuPopupWindow, androidx.appcompat.view.menu.MenuBuilder, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->position:int
        // invoke: java.lang.Object.<init>():void
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // invoke: androidx.appcompat.widget.MenuPopupWindow.getListView():android.widget.ListView
    }
}
