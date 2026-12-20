package androidx.cursoradapter.widget;
// SourceFile: CursorAdapter.java from classes.dex
class CursorAdapter$MyDataSetObserver extends android.database.DataSetObserver {
    final androidx.cursoradapter.widget.CursorAdapter this$0;

    <init>(androidx.cursoradapter.widget.CursorAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // invoke: android.database.DataSetObserver.<init>():void
    }
    public onChanged():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.cursoradapter.widget.CursorAdapter.notifyDataSetChanged():void
    }
    public onInvalidated():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.cursoradapter.widget.CursorAdapter.notifyDataSetInvalidated():void
    }
}
