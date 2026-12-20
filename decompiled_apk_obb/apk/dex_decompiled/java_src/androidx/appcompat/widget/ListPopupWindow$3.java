package androidx.appcompat.widget;
// SourceFile: ListPopupWindow.java from classes.dex
class ListPopupWindow$3 implements android.widget.AdapterView$OnItemSelectedListener {
    final androidx.appcompat.widget.ListPopupWindow this$0;

    <init>(androidx.appcompat.widget.ListPopupWindow):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$3->this$0:androidx.appcompat.widget.ListPopupWindow
        // invoke: java.lang.Object.<init>():void
    }
    public onItemSelected(android.widget.AdapterView, android.view.View, int, long):void {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow$3->this$0:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.DropDownListView.setListSelectionHidden(boolean):void
    }
    public onNothingSelected(android.widget.AdapterView):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
