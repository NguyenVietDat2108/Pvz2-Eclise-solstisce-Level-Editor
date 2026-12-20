package androidx.work.impl.model;
// SourceFile: RawWorkInfoDao_Impl.java from classes.dex
public final class RawWorkInfoDao_Impl implements androidx.work.impl.model.RawWorkInfoDao {
    private final androidx.room.RoomDatabase __db;

    public <init>(androidx.room.RoomDatabase):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: java.lang.Object.<init>():void
    }
    private __fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void {
        // registers=10, insnsUnits=195, instructions=100, tries=2
        // const-string: "SELECT `progress`,`work_spec_id` FROM `WorkProgress` WHERE `work_spec_id` IN ("
        // const-string: ")"
        // const-string: "work_spec_id"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private __fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void {
        // registers=10, insnsUnits=191, instructions=98, tries=2
        // const-string: "SELECT `tag`,`work_spec_id` FROM `WorkTag` WHERE `work_spec_id` IN ("
        // const-string: ")"
        // const-string: "work_spec_id"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.util.ArrayList
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.collection.ArrayMap.keySet():java.util.Set
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.collection.ArrayMap.size():int
        // invoke: androidx.collection.ArrayMap.keyAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.valueAt(int):java.lang.Object
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.collection.ArrayMap.<init>(int):void
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.room.util.StringUtil.newStringBuilder():java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: androidx.room.util.StringUtil.appendPlaceholders(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.room.RoomSQLiteQuery.acquire(java.lang.String, int):androidx.room.RoomSQLiteQuery
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.room.RoomSQLiteQuery.bindNull(int):void
        // invoke: androidx.room.RoomSQLiteQuery.bindString(int, java.lang.String):void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    static access$000(androidx.work.impl.model.RawWorkInfoDao_Impl):androidx.room.RoomDatabase {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
    }
    static access$100(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
    }
    static access$200(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.collection.ArrayMap):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
    }
    public getWorkInfoPojos(androidx.sqlite.db.SupportSQLiteQuery):java.util.List {
        // registers=15, insnsUnits=245, instructions=121, tries=1
        // const-string: "id"
        // const-string: "state"
        // const-string: "output"
        // const-string: "run_attempt_count"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // invoke: androidx.room.RoomDatabase.assertNotSuspendingTransaction():void
        // invoke: androidx.room.util.DBUtil.query(androidx.room.RoomDatabase, androidx.sqlite.db.SupportSQLiteQuery, boolean, android.os.CancellationSignal):android.database.Cursor
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: androidx.room.util.CursorUtil.getColumnIndex(android.database.Cursor, java.lang.String):int
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkTagAsjavaLangString(androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.__fetchRelationshipWorkProgressAsandroidxWorkData(androidx.collection.ArrayMap):void
        // invoke: android.database.Cursor.getCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.isNull(int):boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.collection.ArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.<init>():void
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.work.impl.model.WorkTypeConverters.intToState(int):androidx.work.WorkInfo$State
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: androidx.work.Data.fromByteArray(byte[]):androidx.work.Data
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    public getWorkInfoPojosLiveData(androidx.sqlite.db.SupportSQLiteQuery):androidx.lifecycle.LiveData {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // const-string: "WorkTag"
        // const-string: "WorkProgress"
        // const-string: "WorkSpec"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl->__db:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl$1.<init>(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.sqlite.db.SupportSQLiteQuery):void
        // invoke: androidx.room.InvalidationTracker.createLiveData(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData
    }
}
