package androidx.cursoradapter.widget;
// SourceFile: CursorFilter.java from classes.dex
class CursorFilter extends android.widget.Filter {
    androidx.cursoradapter.widget.CursorFilter$CursorFilterClient mClient;

    <init>(androidx.cursoradapter.widget.CursorFilter$CursorFilterClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorFilter->mClient:androidx.cursoradapter.widget.CursorFilter$CursorFilterClient
        // invoke: android.widget.Filter.<init>():void
    }
    public convertResultToString(java.lang.Object):java.lang.CharSequence {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorFilter->mClient:androidx.cursoradapter.widget.CursorFilter$CursorFilterClient
        // invoke: androidx.cursoradapter.widget.CursorFilter$CursorFilterClient.convertToString(android.database.Cursor):java.lang.CharSequence
    }
    protected performFiltering(java.lang.CharSequence):android.widget.Filter$FilterResults {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // type-ref: android.widget.Filter$FilterResults
        // field-ref: androidx.cursoradapter.widget.CursorFilter->mClient:androidx.cursoradapter.widget.CursorFilter$CursorFilterClient
        // field-ref: android.widget.Filter$FilterResults->count:int
        // field-ref: android.widget.Filter$FilterResults->values:java.lang.Object
        // field-ref: android.widget.Filter$FilterResults->count:int
        // field-ref: android.widget.Filter$FilterResults->values:java.lang.Object
        // invoke: androidx.cursoradapter.widget.CursorFilter$CursorFilterClient.runQueryOnBackgroundThread(java.lang.CharSequence):android.database.Cursor
        // invoke: android.widget.Filter$FilterResults.<init>():void
        // invoke: android.database.Cursor.getCount():int
    }
    protected publishResults(java.lang.CharSequence, android.widget.Filter$FilterResults):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorFilter->mClient:androidx.cursoradapter.widget.CursorFilter$CursorFilterClient
        // field-ref: android.widget.Filter$FilterResults->values:java.lang.Object
        // field-ref: android.widget.Filter$FilterResults->values:java.lang.Object
        // field-ref: androidx.cursoradapter.widget.CursorFilter->mClient:androidx.cursoradapter.widget.CursorFilter$CursorFilterClient
        // field-ref: android.widget.Filter$FilterResults->values:java.lang.Object
        // invoke: androidx.cursoradapter.widget.CursorFilter$CursorFilterClient.getCursor():android.database.Cursor
        // invoke: androidx.cursoradapter.widget.CursorFilter$CursorFilterClient.changeCursor(android.database.Cursor):void
    }
}
