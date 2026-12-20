package androidx.appcompat.view.menu;
// SourceFile: CascadingMenuPopup.java from classes.dex
class CascadingMenuPopup$3$1 implements java.lang.Runnable {
    final androidx.appcompat.view.menu.CascadingMenuPopup$3 this$1;
    final android.view.MenuItem val$item;
    final androidx.appcompat.view.menu.MenuBuilder val$menu;
    final androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo val$nextInfo;

    <init>(androidx.appcompat.view.menu.CascadingMenuPopup$3, androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo, android.view.MenuItem, androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->this$1:androidx.appcompat.view.menu.CascadingMenuPopup$3
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$nextInfo:androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$item:android.view.MenuItem
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$menu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=50, instructions=26, tries=0
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$nextInfo:androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->this$1:androidx.appcompat.view.menu.CascadingMenuPopup$3
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShouldCloseImmediately:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$nextInfo:androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$CascadingMenuInfo->menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->this$1:androidx.appcompat.view.menu.CascadingMenuPopup$3
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3->this$0:androidx.appcompat.view.menu.CascadingMenuPopup
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup->mShouldCloseImmediately:boolean
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$item:android.view.MenuItem
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$item:android.view.MenuItem
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$menu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.CascadingMenuPopup$3$1->val$item:android.view.MenuItem
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: android.view.MenuItem.isEnabled():boolean
        // invoke: android.view.MenuItem.hasSubMenu():boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
    }
}
