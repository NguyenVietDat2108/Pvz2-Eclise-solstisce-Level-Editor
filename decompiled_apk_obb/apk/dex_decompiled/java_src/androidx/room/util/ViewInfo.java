package androidx.room.util;
// SourceFile: ViewInfo.java from classes.dex
public class ViewInfo {
    public final java.lang.String name;
    public final java.lang.String sql;

    public <init>(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.ViewInfo {
        // registers=4, insnsUnits=66, instructions=32, tries=2
        // const-string: "SELECT name, sql FROM sqlite_master WHERE type = 'view' AND name = '"
        // const-string: "'"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.room.util.ViewInfo
        // type-ref: androidx.room.util.ViewInfo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.room.util.ViewInfo.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.util.ViewInfo.<init>(java.lang.String, java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=58, instructions=34, tries=0
        // type-ref: androidx.room.util.ViewInfo
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=43, instructions=18, tries=0
        // const-string: "ViewInfo{name='"
        // const-string: ", sql='"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.ViewInfo->name:java.lang.String
        // field-ref: androidx.room.util.ViewInfo->sql:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
