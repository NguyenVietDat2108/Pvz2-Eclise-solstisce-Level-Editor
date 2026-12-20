package androidx.appcompat.app;
// SourceFile: AppCompatDialogFragment.java from classes.dex
public class AppCompatDialogFragment extends androidx.fragment.app.DialogFragment {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.DialogFragment.<init>():void
    }
    public onCreateDialog(android.os.Bundle):android.app.Dialog {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDialog
        // invoke: androidx.appcompat.app.AppCompatDialogFragment.getContext():android.content.Context
        // invoke: androidx.appcompat.app.AppCompatDialogFragment.getTheme():int
        // invoke: androidx.appcompat.app.AppCompatDialog.<init>(android.content.Context, int):void
    }
    public setupDialog(android.app.Dialog, int):void {
        // registers=6, insnsUnits=34, instructions=19, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDialog
        // type-ref: androidx.appcompat.app.AppCompatDialog
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: androidx.appcompat.app.AppCompatDialog.supportRequestWindowFeature(int):boolean
        // invoke: androidx.fragment.app.DialogFragment.setupDialog(android.app.Dialog, int):void
    }
}
