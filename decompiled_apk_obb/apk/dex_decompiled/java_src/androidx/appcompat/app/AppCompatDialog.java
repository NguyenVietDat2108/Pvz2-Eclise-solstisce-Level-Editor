package androidx.appcompat.app;
// SourceFile: AppCompatDialog.java from classes.dex
public class AppCompatDialog extends android.app.Dialog implements androidx.appcompat.app.AppCompatCallback {
    private androidx.appcompat.app.AppCompatDelegate mDelegate;
    private final androidx.core.view.KeyEventDispatcher$Component mKeyDispatcher;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.<init>(android.content.Context, int):void
    }
    public <init>(android.content.Context, int):void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDialog$1
        // field-ref: androidx.appcompat.app.AppCompatDialog->mKeyDispatcher:androidx.core.view.KeyEventDispatcher$Component
        // invoke: androidx.appcompat.app.AppCompatDialog.getThemeResId(android.content.Context, int):int
        // invoke: android.app.Dialog.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.app.AppCompatDialog$1.<init>(androidx.appcompat.app.AppCompatDialog):void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDialog.getThemeResId(android.content.Context, int):int
        // invoke: androidx.appcompat.app.AppCompatDelegate.setTheme(int):void
        // invoke: androidx.appcompat.app.AppCompatDelegate.onCreate(android.os.Bundle):void
    }
    protected <init>(android.content.Context, boolean, android.content.DialogInterface$OnCancelListener):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDialog$1
        // field-ref: androidx.appcompat.app.AppCompatDialog->mKeyDispatcher:androidx.core.view.KeyEventDispatcher$Component
        // invoke: android.app.Dialog.<init>(android.content.Context, boolean, android.content.DialogInterface$OnCancelListener):void
        // invoke: androidx.appcompat.app.AppCompatDialog$1.<init>(androidx.appcompat.app.AppCompatDialog):void
    }
    private static getThemeResId(android.content.Context, int):int {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.R$attr->dialogTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public dismiss():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Dialog.dismiss():void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onDestroy():void
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDialog->mKeyDispatcher:androidx.core.view.KeyEventDispatcher$Component
        // invoke: androidx.appcompat.app.AppCompatDialog.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.core.view.KeyEventDispatcher.dispatchKeyEvent(androidx.core.view.KeyEventDispatcher$Component, android.view.View, android.view.Window$Callback, android.view.KeyEvent):boolean
    }
    public findViewById(int):android.view.View {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.findViewById(int):android.view.View
    }
    public getDelegate():androidx.appcompat.app.AppCompatDelegate {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDialog->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatDialog->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatDialog->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.create(android.app.Dialog, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate
    }
    public getSupportActionBar():androidx.appcompat.app.ActionBar {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.getSupportActionBar():androidx.appcompat.app.ActionBar
    }
    public invalidateOptionsMenu():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.invalidateOptionsMenu():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.installViewFactory():void
        // invoke: android.app.Dialog.onCreate(android.os.Bundle):void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onCreate(android.os.Bundle):void
    }
    protected onStop():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Dialog.onStop():void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onStop():void
    }
    public onSupportActionModeFinished(androidx.appcompat.view.ActionMode):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSupportActionModeStarted(androidx.appcompat.view.ActionMode):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onWindowStartingSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setContentView(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(int):void
    }
    public setContentView(android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(android.view.View):void
    }
    public setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public setTitle(int):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // invoke: android.app.Dialog.setTitle(int):void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDialog.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: androidx.appcompat.app.AppCompatDelegate.setTitle(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: android.app.Dialog.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setTitle(java.lang.CharSequence):void
    }
    superDispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.app.Dialog.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public supportRequestWindowFeature(int):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatDialog.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.requestWindowFeature(int):boolean
    }
}
