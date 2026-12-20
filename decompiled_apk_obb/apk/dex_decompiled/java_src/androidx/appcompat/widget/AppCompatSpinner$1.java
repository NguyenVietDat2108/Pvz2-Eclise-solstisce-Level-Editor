package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$1 extends androidx.appcompat.widget.ForwardingListener {
    final androidx.appcompat.widget.AppCompatSpinner this$0;
    final androidx.appcompat.widget.AppCompatSpinner$DropdownPopup val$popup;

    <init>(androidx.appcompat.widget.AppCompatSpinner, android.view.View, androidx.appcompat.widget.AppCompatSpinner$DropdownPopup):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$1->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$1->val$popup:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // invoke: androidx.appcompat.widget.ForwardingListener.<init>(android.view.View):void
    }
    public getPopup():androidx.appcompat.view.menu.ShowableListMenu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$1->val$popup:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
    }
    public onForwardingStarted():boolean {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$1->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$1->this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getInternalPopup():androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner.showPopup():void
    }
}
