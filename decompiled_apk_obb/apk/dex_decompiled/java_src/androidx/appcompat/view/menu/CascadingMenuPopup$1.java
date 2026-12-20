package androidx.appcompat.view.menu;
// SourceFile: CascadingMenuPopup.java from classes.dex
class CascadingMenuPopup$1 implements android.view.ViewTreeObserver$OnGlobalLayoutListener {
    final androidx.appcompat.view.menu.CascadingMenuPopup this$0;

    <init>(androidx.appcompat.view.menu.CascadingMenuPopup):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // invoke: java.lang.Object.<init>():void
    }
    public onGlobalLayout():void {
        // registers=3, insnsUnits=82, instructions=42, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShownAnchorView:android.view.View
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->window:androidx.appcompat.widget.MenuPopupWindow
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$1->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.isShowing():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.MenuPopupWindow.isModal():boolean
        // invoke: android.view.View.isShown():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.appcompat.widget.MenuPopupWindow.show():void
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup.dismiss():void
    }
}
