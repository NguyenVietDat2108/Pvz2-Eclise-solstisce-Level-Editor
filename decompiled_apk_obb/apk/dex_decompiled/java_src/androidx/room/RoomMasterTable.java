package androidx.room;
// SourceFile: RoomMasterTable.java from classes.dex
public class RoomMasterTable {
    private static final java.lang.String COLUMN_ID;
    private static final java.lang.String COLUMN_IDENTITY_HASH;
    public static final java.lang.String CREATE_QUERY;
    public static final java.lang.String DEFAULT_ID;
    public static final java.lang.String NAME;
    public static final java.lang.String READ_QUERY;
    public static final java.lang.String TABLE_NAME;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createInsertQuery(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "INSERT OR REPLACE INTO room_master_table (id,identity_hash) VALUES(42, '"
        // const-string: "')"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
