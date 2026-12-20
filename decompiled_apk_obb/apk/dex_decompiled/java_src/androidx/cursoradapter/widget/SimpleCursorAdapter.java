package androidx.cursoradapter.widget;
// SourceFile: SimpleCursorAdapter.java from classes.dex
public class SimpleCursorAdapter extends androidx.cursoradapter.widget.ResourceCursorAdapter {
    private androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter mCursorToStringConverter;
    protected int[] mFrom;
    java.lang.String[] mOriginalFrom;
    private int mStringConversionColumn;
    protected int[] mTo;
    private androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder mViewBinder;

    public <init>(android.content.Context, int, android.database.Cursor, java.lang.String[], int[]):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mStringConversionColumn:int
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mTo:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mOriginalFrom:java.lang.String[]
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.<init>(android.content.Context, int, android.database.Cursor):void
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.findColumns(android.database.Cursor, java.lang.String[]):void
    }
    public <init>(android.content.Context, int, android.database.Cursor, java.lang.String[], int[], int):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mStringConversionColumn:int
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mTo:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mOriginalFrom:java.lang.String[]
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.<init>(android.content.Context, int, android.database.Cursor, int):void
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.findColumns(android.database.Cursor, java.lang.String[]):void
    }
    private findColumns(android.database.Cursor, java.lang.String[]):void {
        // registers=7, insnsUnits=34, instructions=20, tries=0
        // type-ref: int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mFrom:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mFrom:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mFrom:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mFrom:int[]
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
    }
    public bindView(android.view.View, android.content.Context, android.database.Cursor):void {
        // registers=12, insnsUnits=101, instructions=52, tries=0
        // const-string: ""
        // const-string: " is not a "
        // const-string: " view that can be bounds by this SimpleCursorAdapter"
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mViewBinder:androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mTo:int[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mFrom:int[]
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder.setViewValue(android.view.View, android.database.Cursor, int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.setViewText(android.widget.TextView, java.lang.String):void
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.setViewImage(android.widget.ImageView, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public changeCursorAndColumns(android.database.Cursor, java.lang.String[], int[]):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mOriginalFrom:java.lang.String[]
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mTo:int[]
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.findColumns(android.database.Cursor, java.lang.String[]):void
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.changeCursor(android.database.Cursor):void
    }
    public convertToString(android.database.Cursor):java.lang.CharSequence {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mCursorToStringConverter:androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mStringConversionColumn:int
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter.convertToString(android.database.Cursor):java.lang.CharSequence
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.convertToString(android.database.Cursor):java.lang.CharSequence
    }
    public getCursorToStringConverter():androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mCursorToStringConverter:androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter
    }
    public getStringConversionColumn():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mStringConversionColumn:int
    }
    public getViewBinder():androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mViewBinder:androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder
    }
    public setCursorToStringConverter(androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mCursorToStringConverter:androidx.cursoradapter.widget.SimpleCursorAdapter$CursorToStringConverter
    }
    public setStringConversionColumn(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mStringConversionColumn:int
    }
    public setViewBinder(androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mViewBinder:androidx.cursoradapter.widget.SimpleCursorAdapter$ViewBinder
    }
    public setViewImage(android.widget.ImageView, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=1
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: android.widget.ImageView.setImageResource(int):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
    }
    public setViewText(android.widget.TextView, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public swapCursor(android.database.Cursor):android.database.Cursor {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.cursoradapter.widget.SimpleCursorAdapter->mOriginalFrom:java.lang.String[]
        // invoke: androidx.cursoradapter.widget.SimpleCursorAdapter.findColumns(android.database.Cursor, java.lang.String[]):void
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.swapCursor(android.database.Cursor):android.database.Cursor
    }
}
