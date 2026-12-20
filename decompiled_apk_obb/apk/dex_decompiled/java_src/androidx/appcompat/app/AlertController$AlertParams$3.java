package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController$AlertParams$3 implements android.widget.AdapterView$OnItemClickListener {
    final androidx.appcompat.app.AlertController$AlertParams this$0;
    final androidx.appcompat.app.AlertController val$dialog;

    <init>(androidx.appcompat.app.AlertController$AlertParams, androidx.appcompat.app.AlertController):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->val$dialog:androidx.appcompat.app.AlertController
        // invoke: java.lang.Object.<init>():void
    }
    public onItemClick(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=25, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->val$dialog:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController->mDialog:androidx.appcompat.app.AppCompatDialog
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->this$0:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams$3->val$dialog:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertController->mDialog:androidx.appcompat.app.AppCompatDialog
        // invoke: android.content.DialogInterface$OnClickListener.onClick(android.content.DialogInterface, int):void
        // invoke: androidx.appcompat.app.AppCompatDialog.dismiss():void
    }
}
