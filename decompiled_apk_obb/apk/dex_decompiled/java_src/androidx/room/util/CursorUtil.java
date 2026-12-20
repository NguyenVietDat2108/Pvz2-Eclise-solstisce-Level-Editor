package androidx.room.util;
// SourceFile: CursorUtil.java from classes.dex
public class CursorUtil {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static copyAndClose(android.database.Cursor):android.database.Cursor {
        // registers=6, insnsUnits=113, instructions=63, tries=1
        // type-ref: android.database.MatrixCursor
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // invoke: android.database.Cursor.getColumnNames():java.lang.String[]
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.MatrixCursor.<init>(java.lang.String[], int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getType(int):int
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: java.lang.IllegalStateException.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getDouble(int):double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.database.MatrixCursor.addRow(java.lang.Object[]):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public static getColumnIndex(android.database.Cursor, java.lang.String):int {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "`"
        // type-ref: java.lang.StringBuilder
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
    }
    public static getColumnIndexOrThrow(android.database.Cursor, java.lang.String):int {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // const-string: "`"
        // type-ref: java.lang.StringBuilder
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
    }
}
