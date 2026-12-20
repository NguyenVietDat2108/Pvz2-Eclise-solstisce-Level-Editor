package androidx.appcompat.app;
// SourceFile: AppCompatDelegateImpl.java from classes.dex
final class AppCompatDelegateImpl$PanelMenuPresenterCallback implements androidx.appcompat.view.menu.MenuPresenter$Callback {
    final androidx.appcompat.app.AppCompatDelegateImpl this$0;

    <init>(androidx.appcompat.app.AppCompatDelegateImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: java.lang.Object.<init>():void
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=7, insnsUnits=42, instructions=23, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState->featureId:int
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getRootMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.findMenuPanel(android.view.Menu):androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.callOnPanelClosed(int, androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, android.view.Menu):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.closePanel(androidx.appcompat.app.AppCompatDelegateImpl$PanelFeatureState, boolean):void
    }
    public onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mHasActionBar:boolean
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl$PanelMenuPresenterCallback->this$0:androidx.appcompat.app.AppCompatDelegateImpl
        // field-ref: androidx.appcompat.app.AppCompatDelegateImpl->mIsDestroyed:boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getRootMenu():androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.getWindowCallback():android.view.Window$Callback
        // invoke: android.view.Window$Callback.onMenuOpened(int, android.view.Menu):boolean
    }
}
