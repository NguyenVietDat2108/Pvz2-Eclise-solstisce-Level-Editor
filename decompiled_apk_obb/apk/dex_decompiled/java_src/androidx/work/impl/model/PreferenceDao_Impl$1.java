package androidx.work.impl.model;
// SourceFile: PreferenceDao_Impl.java from classes.dex
class PreferenceDao_Impl$1 extends androidx.room.EntityInsertionAdapter {
    final androidx.work.impl.model.PreferenceDao_Impl this$0;

    <init>(androidx.work.impl.model.PreferenceDao_Impl, androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.model.PreferenceDao_Impl$1->this$0:androidx.work.impl.model.PreferenceDao_Impl
        // invoke: androidx.room.EntityInsertionAdapter.<init>(androidx.room.RoomDatabase):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.Preference):void {
        // registers=7, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mKey:java.lang.String
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // field-ref: androidx.work.impl.model.Preference->mValue:java.lang.Long
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindString(int, java.lang.String):void
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindNull(int):void
        // invoke: java.lang.Long.longValue():long
        // invoke: androidx.sqlite.db.SupportSQLiteStatement.bindLong(int, long):void
    }
    public bind(androidx.sqlite.db.SupportSQLiteStatement, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.model.Preference
        // invoke: androidx.work.impl.model.PreferenceDao_Impl$1.bind(androidx.sqlite.db.SupportSQLiteStatement, androidx.work.impl.model.Preference):void
    }
    public createQuery():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "INSERT OR REPLACE INTO `Preference` (`key`,`long_value`) VALUES (?,?)"
    }
}
