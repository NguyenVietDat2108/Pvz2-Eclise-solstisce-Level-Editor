package androidx.appcompat.app;
// SourceFile: ToolbarActionBar.java from classes.dex
final class ToolbarActionBar$ActionMenuPresenterCallback implements androidx.appcompat.view.menu.MenuPresenter$Callback {
    private boolean mClosingActionMenu;
    final androidx.appcompat.app.ToolbarActionBar this$0;

    <init>(androidx.appcompat.app.ToolbarActionBar):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // invoke: java.lang.Object.<init>():void
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->mClosingActionMenu:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->mClosingActionMenu:boolean
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mDecorToolbar:androidx.appcompat.widget.DecorToolbar
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->mClosingActionMenu:boolean
        // invoke: androidx.appcompat.widget.DecorToolbar.dismissPopupMenus():void
        // invoke: android.view.Window$Callback.onPanelClosed(int, android.view.Menu):void
    }
    public onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // field-ref: androidx.appcompat.app.ToolbarActionBar$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.ToolbarActionBar
        // field-ref: androidx.appcompat.app.ToolbarActionBar->mWindowCallback:android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
    }
}
