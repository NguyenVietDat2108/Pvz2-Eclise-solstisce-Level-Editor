package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$AlertParams$4 implements android.widget.AdapterView$OnItemClickListener {
    final androidx.appcompat.app.AlertController$AlertParams this$0;
    final androidx.appcompat.app.AlertController val$dialog;
    final androidx.appcompat.app.AlertController$RecycleListView val$listView;

    <init>(androidx.appcompat.app.AlertController$AlertParams, androidx.appcompat.app.AlertController$RecycleListView, androidx.appcompat.app.AlertController):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->val$dialog:androidx.appcompat.app.AlertController
        // invoke: java.lang.Object.<init>():void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCheckboxClickListener:android.content.DialogInterface$OnMultiChoiceClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->val$dialog:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController->mDialog:androidx.appcompat.app.AppCompatDialog
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$4->val$listView:androidx.appcompat.app.AlertController$RecycleListView
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.isItemChecked(int):boolean
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.isItemChecked(int):boolean
        // invoke: android.content.DialogInterface$OnMultiChoiceClickListener.onClick(android.content.DialogInterface, int, boolean):void
    }
}
