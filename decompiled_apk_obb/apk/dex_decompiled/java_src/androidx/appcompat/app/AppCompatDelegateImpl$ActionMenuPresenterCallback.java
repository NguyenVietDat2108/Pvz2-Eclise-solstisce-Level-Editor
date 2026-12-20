package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
final class AppCompatDelegateImpl$ActionMenuPresenterCallback implements androidx.appcompat.view.menu.MenuPresenter$Callback {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: java.lang.Object.<init>():void
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.checkCloseActionMenu(androidx.appcompat.view.menu.MenuBuilder):void
    }
    public onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$ActionMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
    }
}
