package androidx.appcompat.view.menu;
// SourceFile: CascadingMenuPopup.java from classes.dex
class CascadingMenuPopup$3 implements androidx.appcompat.widget.MenuItemHoverListener {
    final androidx.appcompat.view.menu.CascadingMenuPopup this$0;

    <init>(androidx.appcompat.view.menu.CascadingMenuPopup):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // invoke: java.lang.Object.<init>():void
    }
    public onItemHoverEnter(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void {
        // registers=8, insnsUnits=85, instructions=46, tries=0
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // type-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mSubMenuHoverHandler:android.os.Handler
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShowingMenus:java.util.List
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mSubMenuHoverHandler:android.os.Handler
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.CascadingMenuPopup$3$1.<init>(androidx.appcompat.view.menu.CascadingMenuPopup$3, androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo, android.view.MenuItem, androidx.appcompat.view.menu.MenuBuilder):void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, java.lang.Object, long):boolean
    }
    public onItemHoverExit(androidx.appcompat.view.menu.MenuBuilder, android.view.MenuItem):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mSubMenuHoverHandler:android.os.Handler
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
}
