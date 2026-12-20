package androidx.room.util;
// SourceFile: TableInfo.java from classes.dex
public class TableInfo {
    public static final int CREATED_FROM_DATABASE;
    public static final int CREATED_FROM_ENTITY;
    public static final int CREATED_FROM_UNKNOWN;
    public final java.util.Map columns;
    public final java.util.Set foreignKeys;
    public final java.util.Set indices;
    public final java.lang.String name;

    public <init>(java.lang.String, java.util.Map, java.util.Set):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
    }
    public <init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // field-ref: androidx.room.util.TableInfo->indices:java.util.Set
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
        // invoke: java.util.Collections.unmodifiableSet(java.util.Set):java.util.Set
    }
    public static read(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):androidx.room.util.TableInfo {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: androidx.room.util.TableInfo
        // invoke: androidx.room.util.TableInfo.readColumns(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Map
        // invoke: androidx.room.util.TableInfo.readForeignKeys(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set
        // invoke: androidx.room.util.TableInfo.readIndices(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set
        // invoke: androidx.room.util.TableInfo.<init>(java.lang.String, java.util.Map, java.util.Set, java.util.Set):void
    }
    private static readColumns(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Map {
        // registers=16, insnsUnits=123, instructions=64, tries=1
        // const-string: "PRAGMA table_info(`"
        // const-string: "`)"
        // const-string: "name"
        // const-string: "type"
        // const-string: "notnull"
        // const-string: "pk"
        // const-string: "dflt_value"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: androidx.room.util.TableInfo$Column
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.database.Cursor.getColumnCount():int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private static readForeignKeyFieldMappings(android.database.Cursor):java.util.List {
        // registers=13, insnsUnits=70, instructions=34, tries=0
        // const-string: "id"
        // const-string: "seq"
        // const-string: "from"
        // const-string: "to"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.room.util.TableInfo$ForeignKeyWithSequence.<init>(int, int, java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
    }
    private static readForeignKeys(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set {
        // registers=20, insnsUnits=172, instructions=84, tries=1
        // const-string: "PRAGMA foreign_key_list(`"
        // const-string: "`)"
        // const-string: "id"
        // const-string: "seq"
        // const-string: "table"
        // const-string: "on_delete"
        // const-string: "on_update"
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mId:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mFrom:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mTo:java.lang.String
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: androidx.room.util.TableInfo.readForeignKeyFieldMappings(android.database.Cursor):java.util.List
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.room.util.TableInfo$ForeignKey.<init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private static readIndex(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String, boolean):androidx.room.util.TableInfo$Index {
        // registers=9, insnsUnits=123, instructions=61, tries=1
        // const-string: "PRAGMA index_xinfo(`"
        // const-string: "`)"
        // const-string: "seqno"
        // const-string: "cid"
        // const-string: "name"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.TreeMap
        // type-ref: java.util.ArrayList
        // type-ref: androidx.room.util.TableInfo$Index
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: java.util.TreeMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.TreeMap.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.TreeMap.values():java.util.Collection
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.room.util.TableInfo$Index.<init>(java.lang.String, boolean, java.util.List):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private static readIndices(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String):java.util.Set {
        // registers=10, insnsUnits=119, instructions=62, tries=2
        // const-string: "PRAGMA index_list(`"
        // const-string: "`)"
        // const-string: "name"
        // const-string: "origin"
        // const-string: "unique"
        // const-string: "c"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.room.util.TableInfo.readIndex(androidx.sqlite.db.SupportSQLiteDatabase, java.lang.String, boolean):androidx.room.util.TableInfo$Index
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=90, instructions=52, tries=0
        // type-ref: androidx.room.util.TableInfo
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // field-ref: androidx.room.util.TableInfo->indices:java.util.Set
        // field-ref: androidx.room.util.TableInfo->indices:java.util.Set
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=36, instructions=22, tries=0
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.util.Set.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=60, instructions=25, tries=0
        // const-string: "TableInfo{name='"
        // const-string: ", columns="
        // const-string: ", foreignKeys="
        // const-string: ", indices="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.TableInfo->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo->columns:java.util.Map
        // field-ref: androidx.room.util.TableInfo->foreignKeys:java.util.Set
        // field-ref: androidx.room.util.TableInfo->indices:java.util.Set
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
