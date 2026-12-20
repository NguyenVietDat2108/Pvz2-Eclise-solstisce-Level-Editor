package androidx.room.util;
// SourceFile: DBUtil.java from classes.dex
public class DBUtil {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createCancellationSignal():android.os.CancellationSignal {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: android.os.CancellationSignal
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.os.CancellationSignal.<init>():void
    }
    public static dropFtsSyncTriggers(androidx.sqlite.db.SupportSQLiteDatabase):void {
        // registers=5, insnsUnits=82, instructions=41, tries=1
        // const-string: "SELECT name FROM sqlite_master WHERE type = 'trigger'"
        // const-string: "room_fts_content_sync_"
        // const-string: "DROP TRIGGER IF EXISTS "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.query(java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.sqlite.db.SupportSQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.Cursor.close():void
    }
    public static query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean):android.database.Cursor {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
    }
    public static query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor {
        // registers=6, insnsUnits=46, instructions=25, tries=0
        // type-ref: android.database.AbstractWindowedCursor
        // type-ref: android.database.AbstractWindowedCursor
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.room.RoomDatabase.query(androidx.sqlite.db.SupportSQLiteQuery, android.os.CancellationSignal):android.database.Cursor
        // invoke: android.database.AbstractWindowedCursor.getCount():int
        // invoke: android.database.AbstractWindowedCursor.hasWindow():boolean
        // invoke: android.database.AbstractWindowedCursor.getWindow():android.database.CursorWindow
        // invoke: android.database.CursorWindow.getNumRows():int
        // invoke: androidx.room.util.CursorUtil.copyAndClose(android.database.Cursor):android.database.Cursor
    }
    public static readVersion(java.io.File):int {
        // registers=11, insnsUnits=63, instructions=32, tries=2
        // const-string: "Bad database header, unable to read 4 bytes at offset 60"
        // type-ref: java.io.FileInputStream
        // type-ref: java.io.IOException
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.tryLock(long, long, boolean):java.nio.channels.FileLock
        // invoke: java.nio.channels.FileChannel.position(long):java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.read(java.nio.ByteBuffer):int
        // invoke: java.nio.ByteBuffer.rewind():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.getInt():int
        // invoke: java.nio.channels.FileChannel.close():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.nio.channels.FileChannel.close():void
    }
}
