package androidx.room.util;
// SourceFile: FtsTableInfo.java from classes.dex
public class FtsTableInfo {
    private static final java.lang.String[] FTS_OPTIONS;
    public final java.util.Set columns;
    public final java.lang.String name;
    public final java.util.Set options;

    static <clinit>():void {
        // registers=9, insnsUnits=25, instructions=13, tries=0
        // const-string: "tokenize="
        // const-string: "compress="
        // const-string: "content="
        // const-string: "languageid="
        // const-string: "matchinfo="
        // const-string: "notindexed="
        // const-string: "order="
        // const-string: "prefix="
        // const-string: "uncompress="
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.util.FtsTableInfo->FTS_OPTIONS:java.lang.String[]
    }
    public <init>(java.lang.String, java.util.Set, java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.room.util.FtsTableInfo.parseOptions(java.lang.String):java.util.Set
    }
    public <init>(java.lang.String, java.util.Set, java.util.Set):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // invoke: java.lang.Object.<init>():void
    }
    static parseOptions(java.lang.String):java.util.Set {
        // registers=9, insnsUnits=222, instructions=113, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayDeque
        // type-ref: java.lang.Character
        // type-ref: java.lang.Character
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->FTS_OPTIONS:java.lang.String[]
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.util.ArrayDeque.push(java.lang.Object):void
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: java.lang.Character.charValue():char
        // invoke: java.util.ArrayDeque.pop():java.lang.Object
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public static read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.FtsTableInfo {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.room.util.FtsTableInfo
        // invoke: androidx.room.util.FtsTableInfo.readColumns(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set
        // invoke: androidx.room.util.FtsTableInfo.readOptions(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set
        // invoke: androidx.room.util.FtsTableInfo.<init>(java.lang.String, java.util.Set, java.util.Set):void
    }
    private static readColumns(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set {
        // registers=4, insnsUnits=68, instructions=33, tries=1
        // const-string: "PRAGMA table_info(`"
        // const-string: "`)"
        // const-string: "name"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private static readOptions(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set {
        // registers=4, insnsUnits=58, instructions=28, tries=1
        // const-string: "SELECT * FROM sqlite_master WHERE `name` = '"
        // const-string: "'"
        // const-string: "sql"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getColumnIndexOrThrow(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.room.util.FtsTableInfo.parseOptions(java.lang.String):java.util.Set
        // invoke: android.database.Cursor.close():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=73, instructions=43, tries=0
        // type-ref: androidx.room.util.FtsTableInfo
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=36, instructions=22, tries=0
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Set.hashCode():int
        // invoke: java.util.Set.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=50, instructions=21, tries=0
        // const-string: "FtsTableInfo{name='"
        // const-string: ", columns="
        // const-string: ", options="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.FtsTableInfo->name:java.lang.String
        // field-ref: androidx.room.util.FtsTableInfo->columns:java.util.Set
        // field-ref: androidx.room.util.FtsTableInfo->options:java.util.Set
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
