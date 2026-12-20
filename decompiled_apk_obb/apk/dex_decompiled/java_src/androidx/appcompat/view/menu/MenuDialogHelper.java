package androidx.appcompat.view.menu;
// SourceFile: MenuDialogHelper.java from classes.dex
class MenuDialogHelper implements android.content.DialogInterface$OnKeyListener, android.content.DialogInterface$OnClickListener, android.content.DialogInterface$OnDismissListener, androidx.appcompat.view.menu.MenuPresenter$Callback {
    private androidx.appcompat.app.AlertDialog mDialog;
    private androidx.appcompat.view.menu.MenuBuilder mMenu;
    androidx.appcompat.view.menu.ListMenuPresenter mPresenter;
    private androidx.appcompat.view.menu.MenuPresenter$Callback mPresenterCallback;

    public <init>(androidx.appcompat.view.menu.MenuBuilder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: java.lang.Object.<init>():void
    }
    public dismiss():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.dismiss():void
    }
    public onClick(android.content.DialogInterface, int):void {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.appcompat.view.menu.MenuItemImpl
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.getItem(int):java.lang.Object
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performItemAction(android.view.MenuItem, int):boolean
    }
    public onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuDialogHelper.dismiss():void
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onDismiss(android.content.DialogInterface):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.onCloseMenu(androidx.appcompat.view.menu.MenuBuilder, boolean):void
    }
    public onKey(android.content.DialogInterface, int, android.view.KeyEvent):boolean {
        // registers=6, insnsUnits=99, instructions=51, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: androidx.appcompat.app.AlertDialog.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.startTracking(android.view.KeyEvent, java.lang.Object):void
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.isCanceled():boolean
        // invoke: androidx.appcompat.app.AlertDialog.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.isTracking(android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.view.menu.MenuBuilder.close(boolean):void
        // invoke: android.content.DialogInterface.dismiss():void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.performShortcut(int, android.view.KeyEvent, int):boolean
    }
    public onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
        // invoke: androidx.appcompat.view.menu.MenuPresenter$Callback.onOpenSubMenu(androidx.appcompat.view.menu.MenuBuilder):boolean
    }
    public setPresenterCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenterCallback:androidx.appcompat.view.menu.MenuPresenter$Callback
    }
    public show(android.os.IBinder):void {
        // registers=7, insnsUnits=111, instructions=52, tries=0
        // type-ref: androidx.appcompat.app.AlertDialog$Builder
        // type-ref: androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.R$layout->abc_list_menu_item_layout:int
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mMenu:androidx.appcompat.view.menu.MenuBuilder
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mPresenter:androidx.appcompat.view.menu.ListMenuPresenter
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // field-ref: android.view.WindowManager$LayoutParams->type:int
        // field-ref: android.view.WindowManager$LayoutParams->token:android.os.IBinder
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // field-ref: androidx.appcompat.view.menu.MenuDialogHelper->mDialog:androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getContext():android.content.Context
        // invoke: androidx.appcompat.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.app.AlertDialog$Builder.getContext():android.content.Context
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.setCallback(androidx.appcompat.view.menu.MenuPresenter$Callback):void
        // invoke: androidx.appcompat.view.menu.MenuBuilder.addMenuPresenter(androidx.appcompat.view.menu.MenuPresenter):void
        // invoke: androidx.appcompat.view.menu.ListMenuPresenter.getAdapter():android.widget.ListAdapter
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setAdapter(android.widget.ListAdapter, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderView():android.view.View
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setCustomTitle(android.view.View):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderIcon():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.view.menu.MenuBuilder.getHeaderTitle():java.lang.CharSequence
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setOnKeyListener(android.content.DialogInterface$OnKeyListener):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.app.AlertDialog$Builder.create():androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: androidx.appcompat.app.AlertDialog.getWindow():android.view.Window
        // invoke: android.view.Window.getAttributes():android.view.WindowManager$LayoutParams
        // invoke: androidx.appcompat.app.AlertDialog.show():void
    }
}
