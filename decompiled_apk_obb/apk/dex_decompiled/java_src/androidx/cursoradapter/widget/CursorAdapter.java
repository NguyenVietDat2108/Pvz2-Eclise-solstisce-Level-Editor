package androidx.cursoradapter.widget;
// SourceFile: CursorAdapter.java from classes.dex
public abstract class CursorAdapter extends android.widget.BaseAdapter implements android.widget.Filterable, androidx.cursoradapter.widget.CursorFilter$CursorFilterClient {
    public static final int FLAG_AUTO_REQUERY;
    public static final int FLAG_REGISTER_CONTENT_OBSERVER;
    protected boolean mAutoRequery;
    protected androidx.cursoradapter.widget.CursorAdapter$ChangeObserver mChangeObserver;
    protected android.content.Context mContext;
    protected android.database.Cursor mCursor;
    protected androidx.cursoradapter.widget.CursorFilter mCursorFilter;
    protected android.database.DataSetObserver mDataSetObserver;
    protected boolean mDataValid;
    protected android.widget.FilterQueryProvider mFilterQueryProvider;
    protected int mRowIDColumn;

    public <init>(android.content.Context, android.database.Cursor):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: androidx.cursoradapter.widget.CursorAdapter.init(android.content.Context, android.database.Cursor, int):void
    }
    public <init>(android.content.Context, android.database.Cursor, int):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: androidx.cursoradapter.widget.CursorAdapter.init(android.content.Context, android.database.Cursor, int):void
    }
    public <init>(android.content.Context, android.database.Cursor, boolean):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // invoke: android.widget.BaseAdapter.<init>():void
        // invoke: androidx.cursoradapter.widget.CursorAdapter.init(android.content.Context, android.database.Cursor, int):void
    }
    public abstract bindView(android.view.View, android.content.Context, android.database.Cursor):void {
    }
    public changeCursor(android.database.Cursor):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.cursoradapter.widget.CursorAdapter.swapCursor(android.database.Cursor):android.database.Cursor
        // invoke: android.database.Cursor.close():void
    }
    public convertToString(android.database.Cursor):java.lang.CharSequence {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // const-string: ""
        // invoke: java.lang.Object.toString():java.lang.String
    }
    public getCount():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
    }
    public getCursor():android.database.Cursor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
    }
    public getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mContext:android.content.Context
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mContext:android.content.Context
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.cursoradapter.widget.CursorAdapter.newDropDownView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
        // invoke: androidx.cursoradapter.widget.CursorAdapter.bindView(android.view.View, android.content.Context, android.database.Cursor):void
    }
    public getFilter():android.widget.Filter {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.cursoradapter.widget.CursorFilter
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursorFilter:androidx.cursoradapter.widget.CursorFilter
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursorFilter:androidx.cursoradapter.widget.CursorFilter
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursorFilter:androidx.cursoradapter.widget.CursorFilter
        // invoke: androidx.cursoradapter.widget.CursorFilter.<init>(androidx.cursoradapter.widget.CursorFilter$CursorFilterClient):void
    }
    public getFilterQueryProvider():android.widget.FilterQueryProvider {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mFilterQueryProvider:android.widget.FilterQueryProvider
    }
    public getItem(int):java.lang.Object {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // invoke: android.database.Cursor.moveToPosition(int):boolean
    }
    public getItemId(int):long {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mRowIDColumn:int
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: android.database.Cursor.getLong(int):long
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // const-string: "couldn't move cursor to position "
        // const-string: "this should only be called when the cursor is valid"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mContext:android.content.Context
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mContext:android.content.Context
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.cursoradapter.widget.CursorAdapter.newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
        // invoke: androidx.cursoradapter.widget.CursorAdapter.bindView(android.view.View, android.content.Context, android.database.Cursor):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public hasStableIds():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    init(android.content.Context, android.database.Cursor, int):void {
        // registers=7, insnsUnits=75, instructions=41, tries=0
        // const-string: "_id"
        // type-ref: androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // type-ref: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mAutoRequery:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mAutoRequery:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mContext:android.content.Context
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mRowIDColumn:int
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mChangeObserver:androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mChangeObserver:androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mChangeObserver:androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataSetObserver:android.database.DataSetObserver
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: androidx.cursoradapter.widget.CursorAdapter$ChangeObserver.<init>(androidx.cursoradapter.widget.CursorAdapter):void
        // invoke: androidx.cursoradapter.widget.CursorAdapter$MyDataSetObserver.<init>(androidx.cursoradapter.widget.CursorAdapter):void
        // invoke: android.database.Cursor.registerContentObserver(android.database.ContentObserver):void
        // invoke: android.database.Cursor.registerDataSetObserver(android.database.DataSetObserver):void
    }
    protected init(android.content.Context, android.database.Cursor, boolean):void {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: androidx.cursoradapter.widget.CursorAdapter.init(android.content.Context, android.database.Cursor, int):void
    }
    public newDropDownView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.cursoradapter.widget.CursorAdapter.newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
    }
    public abstract newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
    }
    protected onContentChanged():void {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mAutoRequery:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: android.database.Cursor.requery():boolean
    }
    public runQueryOnBackgroundThread(java.lang.CharSequence):android.database.Cursor {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mFilterQueryProvider:android.widget.FilterQueryProvider
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // invoke: android.widget.FilterQueryProvider.runQuery(java.lang.CharSequence):android.database.Cursor
    }
    public setFilterQueryProvider(android.widget.FilterQueryProvider):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mFilterQueryProvider:android.widget.FilterQueryProvider
    }
    public swapCursor(android.database.Cursor):android.database.Cursor {
        // registers=4, insnsUnits=65, instructions=33, tries=0
        // const-string: "_id"
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mChangeObserver:androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mChangeObserver:androidx.cursoradapter.widget.CursorAdapter$ChangeObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mRowIDColumn:int
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mRowIDColumn:int
        // field-ref: androidx.cursoradapter.widget.CursorAdapter->mDataValid:boolean
        // invoke: android.database.Cursor.unregisterContentObserver(android.database.ContentObserver):void
        // invoke: android.database.Cursor.unregisterDataSetObserver(android.database.DataSetObserver):void
        // invoke: android.database.Cursor.registerContentObserver(android.database.ContentObserver):void
        // invoke: android.database.Cursor.registerDataSetObserver(android.database.DataSetObserver):void
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: androidx.cursoradapter.widget.CursorAdapter.notifyDataSetChanged():void
        // invoke: androidx.cursoradapter.widget.CursorAdapter.notifyDataSetInvalidated():void
    }
}
