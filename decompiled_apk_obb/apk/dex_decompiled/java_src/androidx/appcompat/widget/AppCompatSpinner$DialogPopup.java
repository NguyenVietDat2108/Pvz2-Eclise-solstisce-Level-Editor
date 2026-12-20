package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
class AppCompatSpinner$DialogPopup implements androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup, android.content.DialogInterface$OnClickListener {
    private android.widget.ListAdapter mListAdapter;
    androidx.appcompat.app.AlertDialog mPopup;
    private java.lang.CharSequence mPrompt;
    final androidx.appcompat.widget.AppCompatSpinner this$0;

    <init>(androidx.appcompat.widget.AppCompatSpinner):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // invoke: java.lang.Object.<init>():void
    }
    public dismiss():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPopup:androidx.appcompat.app.AlertDialog
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPopup:androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.dismiss():void
    }
    public getBackground():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getHintText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPrompt:java.lang.CharSequence
    }
    public getHorizontalOffset():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getHorizontalOriginalOffset():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getVerticalOffset():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isShowing():boolean {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPopup:androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.isShowing():boolean
    }
    public onClick(android.content.DialogInterface, int):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mListAdapter:android.widget.ListAdapter
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setSelection(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getOnItemClickListener():android.widget.AdapterView$OnItemClickListener
        // invoke: android.widget.ListAdapter.getItemId(int):long
        // invoke: androidx.appcompat.widget.AppCompatSpinner.performItemClick(android.view.View, int, long):boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DialogPopup.dismiss():void
    }
    public setAdapter(android.widget.ListAdapter):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mListAdapter:android.widget.ListAdapter
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "AppCompatSpinner"
        // const-string: "Cannot set popup background for MODE_DIALOG, ignoring"
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public setHorizontalOffset(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "AppCompatSpinner"
        // const-string: "Cannot set horizontal offset for MODE_DIALOG, ignoring"
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public setHorizontalOriginalOffset(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "AppCompatSpinner"
        // const-string: "Cannot set horizontal (original) offset for MODE_DIALOG, ignoring"
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public setPromptText(java.lang.CharSequence):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPrompt:java.lang.CharSequence
    }
    public setVerticalOffset(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "AppCompatSpinner"
        // const-string: "Cannot set vertical offset for MODE_DIALOG, ignoring"
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public show(int, int):void {
        // registers=6, insnsUnits=63, instructions=30, tries=0
        // type-ref: androidx.appcompat.app.AlertDialog$Builder
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mListAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPrompt:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mListAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->this$0:androidx.appcompat.widget.AppCompatSpinner
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPopup:androidx.appcompat.app.AlertDialog
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup->mPopup:androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getPopupContext():android.content.Context
        // invoke: androidx.appcompat.app.AlertDialog$Builder.<init>(android.content.Context):void
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setTitle(java.lang.CharSequence):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getSelectedItemPosition():int
        // invoke: androidx.appcompat.app.AlertDialog$Builder.setSingleChoiceItems(android.widget.ListAdapter, int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder
        // invoke: androidx.appcompat.app.AlertDialog$Builder.create():androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.getListView():android.widget.ListView
        // invoke: android.widget.ListView.setTextDirection(int):void
        // invoke: android.widget.ListView.setTextAlignment(int):void
        // invoke: androidx.appcompat.app.AlertDialog.show():void
    }
}
