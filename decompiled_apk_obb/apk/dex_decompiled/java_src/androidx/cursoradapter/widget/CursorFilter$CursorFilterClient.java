package androidx.cursoradapter.widget;
// SourceFile: CursorFilter.java from classes.dex
abstract interface CursorFilter$CursorFilterClient {
    public abstract changeCursor(android.database.Cursor):void {
    }
    public abstract convertToString(android.database.Cursor):java.lang.CharSequence {
    }
    public abstract getCursor():android.database.Cursor {
    }
    public abstract runQueryOnBackgroundThread(java.lang.CharSequence):android.database.Cursor {
    }
}
