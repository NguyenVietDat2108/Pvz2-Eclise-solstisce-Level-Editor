package androidx.cursoradapter.widget;
// SourceFile: CursorAdapter.java from classes.dex
class CursorAdapter$ChangeObserver extends android.database.ContentObserver {
    final androidx.cursoradapter.widget.CursorAdapter this$0;

    <init>(androidx.cursoradapter.widget.CursorAdapter):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$ChangeObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // invoke: android.os.Handler.<init>():void
        // invoke: android.database.ContentObserver.<init>(android.os.Handler):void
    }
    public deliverSelfNotifications():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onChange(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter$ChangeObserver->this$0:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.cursoradapter.widget.CursorAdapter.onContentChanged():void
    }
}
