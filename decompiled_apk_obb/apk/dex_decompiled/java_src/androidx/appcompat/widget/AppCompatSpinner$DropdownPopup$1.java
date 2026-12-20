package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$DropdownPopup$1 implements android.widget.AdapterView$OnItemClickListener {
    final androidx.appcompat.widget.AppCompatSpinner$DropdownPopup this$1;
    final androidx.appcompat.widget.AppCompatSpinner val$this$0;

    <init>(androidx.appcompat.widget.AppCompatSpinner$DropdownPopup, androidx.appcompat.widget.AppCompatSpinner):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->val$this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: java.lang.Object.<init>():void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=38, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup$1->this$1:androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setSelection(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getOnItemClickListener():android.widget.AdapterView$OnItemClickListener
        // invoke: android.widget.ListAdapter.getItemId(int):long
        // invoke: androidx.appcompat.widget.AppCompatSpinner.performItemClick(android.view.View, int, long):boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.dismiss():void
    }
}
