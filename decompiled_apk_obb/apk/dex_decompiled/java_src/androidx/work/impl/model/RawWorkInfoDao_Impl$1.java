package androidx.work.impl.model;
// SourceFile: RawWorkInfoDao_Impl.java from classes.dex
class RawWorkInfoDao_Impl$1 implements java.util.concurrent.Callable {
    final androidx.work.impl.model.RawWorkInfoDao_Impl this$0;
    final androidx.sqlite.db.SupportSQLiteQuery val$_internalQuery;

    <init>(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.sqlite.db.SupportSQLiteQuery):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->this$0:androidx.work.impl.model.RawWorkInfoDao_Impl
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->val$_internalQuery:androidx.sqlite.db.SupportSQLiteQuery
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl$1.call():java.util.List
    }
    public call():java.util.List {
        // registers=15, insnsUnits=250, instructions=124, tries=1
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
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->this$0:androidx.work.impl.model.RawWorkInfoDao_Impl
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->val$_internalQuery:androidx.sqlite.db.SupportSQLiteQuery
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->this$0:androidx.work.impl.model.RawWorkInfoDao_Impl
        // field-ref: androidx.work.impl.model.RawWorkInfoDao_Impl$1->this$0:androidx.work.impl.model.RawWorkInfoDao_Impl
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->output:androidx.work.Data
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->tags:java.util.List
        // field-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo->progress:java.util.List
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.access$000(androidx.work.impl.model.RawWorkInfoDao_Impl):androidx.room.RoomDatabase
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
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.access$100(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.collection.ArrayMap):void
        // invoke: androidx.work.impl.model.RawWorkInfoDao_Impl.access$200(androidx.work.impl.model.RawWorkInfoDao_Impl, androidx.collection.ArrayMap):void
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
}
