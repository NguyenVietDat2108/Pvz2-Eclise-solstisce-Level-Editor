package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$DropdownPopup$3 implements android.widget.PopupWindow$OnDismissListener {
    final androidx.appcompat.widget.AppCompatSpinner$DropdownPopup this$1;
    final android.view.ViewTreeObserver$OnGlobalLayoutListener val$layoutListener;

    <init>(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup, android.view.ViewTreeObserver$OnGlobalLayoutListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3->val$layoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: java.lang.Object.<init>():void
    }
    public onDismiss():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$3->val$layoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
}
