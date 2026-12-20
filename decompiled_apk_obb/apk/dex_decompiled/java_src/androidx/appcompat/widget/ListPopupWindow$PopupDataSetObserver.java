package androidx.appcompat.widget;
// SourceFile: ListPopupWindow.java from classes.dex
class ListPopupWindow$PopupDataSetObserver extends android.database.DataSetObserver {
    final androidx.appcompat.widget.ListPopupWindow this$0;

    <init>(androidx.appcompat.widget.ListPopupWindow):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: android.database.DataSetObserver.<init>():void
    }
    public onChanged():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
    }
    public onInvalidated():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ListPopupWindow.dismiss():void
    }
}
