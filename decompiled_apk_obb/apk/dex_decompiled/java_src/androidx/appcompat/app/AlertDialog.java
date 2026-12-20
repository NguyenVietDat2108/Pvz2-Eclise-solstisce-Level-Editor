package androidx.appcompat.app;
// SourceFile: AlertDialog.java from classes.dex
public class AlertDialog extends androidx.appcompat.app.AppCompatDialog implements android.content.DialogInterface {
    static final int LAYOUT_HINT_NONE;
    static final int LAYOUT_HINT_SIDE;
    final androidx.appcompat.app.AlertController mAlert;

    protected <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.app.AlertDialog.<init>(android.content.Context, int):void
    }
    protected <init>(android.content.Context, int):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertDialog.resolveDialogTheme(android.content.Context, int):int
        // invoke: androidx.appcompat.app.AppCompatDialog.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.app.AlertDialog.getContext():android.content.Context
        // invoke: androidx.appcompat.app.AlertDialog.getWindow():android.view.Window
        // invoke: androidx.appcompat.app.AlertController.<init>(android.content.Context, androidx.appcompat.app.AppCompatDialog, android.view.Window):void
    }
    protected <init>(android.content.Context, boolean, android.content.DialogInterface$OnCancelListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AlertDialog.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.app.AlertDialog.setCancelable(boolean):void
        // invoke: androidx.appcompat.app.AlertDialog.setOnCancelListener(android.content.DialogInterface$OnCancelListener):void
    }
    static resolveDialogTheme(android.content.Context, int):int {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.R$attr->alertDialogTheme:int
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public getButton(int):android.widget.Button {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.getButton(int):android.widget.Button
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.getListView():android.widget.ListView
    }
    protected onCreate(android.os.Bundle):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AppCompatDialog.onCreate(android.os.Bundle):void
        // invoke: androidx.appcompat.app.AlertController.installContent():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.onKeyDown(int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.app.AppCompatDialog.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public onKeyUp(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.onKeyUp(int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.app.AppCompatDialog.onKeyUp(int, android.view.KeyEvent):boolean
    }
    public setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
    }
    public setButton(int, java.lang.CharSequence, android.graphics.drawable.Drawable, android.content.DialogInterface$OnClickListener):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
    }
    public setButton(int, java.lang.CharSequence, android.os.Message):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
    }
    setButtonPanelLayoutHint(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setButtonPanelLayoutHint(int):void
    }
    public setCustomTitle(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setCustomTitle(android.view.View):void
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setIcon(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setIcon(android.graphics.drawable.Drawable):void
    }
    public setIconAttribute(int):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: androidx.appcompat.app.AlertDialog.getContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: androidx.appcompat.app.AlertController.setIcon(int):void
    }
    public setMessage(java.lang.CharSequence):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setMessage(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AppCompatDialog.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AlertController.setTitle(java.lang.CharSequence):void
    }
    public setView(android.view.View):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setView(android.view.View):void
    }
    public setView(android.view.View, int, int, int, int):void {
        // registers=12, insnsUnits=11, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // invoke: androidx.appcompat.app.AlertController.setView(android.view.View, int, int, int, int):void
    }
}
