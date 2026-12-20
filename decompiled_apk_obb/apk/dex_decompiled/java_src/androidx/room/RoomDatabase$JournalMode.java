package androidx.room;
// SourceFile: RoomDatabase.java from classes.dex
public final enum RoomDatabase$JournalMode extends java.lang.Enum {
    private static final androidx.room.RoomDatabase$JournalMode[] $VALUES;
    public static final enum androidx.room.RoomDatabase$JournalMode AUTOMATIC;
    public static final enum androidx.room.RoomDatabase$JournalMode TRUNCATE;
    public static final enum androidx.room.RoomDatabase$JournalMode WRITE_AHEAD_LOGGING;

    static <clinit>():void {
        // registers=7, insnsUnits=42, instructions=22, tries=0
        // const-string: "AUTOMATIC"
        // const-string: "TRUNCATE"
        // const-string: "WRITE_AHEAD_LOGGING"
        // type-ref: androidx.room.RoomDatabase$JournalMode
        // type-ref: androidx.room.RoomDatabase$JournalMode
        // type-ref: androidx.room.RoomDatabase$JournalMode
        // type-ref: androidx.room.RoomDatabase$JournalMode[]
        // field-ref: androidx.room.RoomDatabase$JournalMode->AUTOMATIC:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$JournalMode->TRUNCATE:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$JournalMode->WRITE_AHEAD_LOGGING:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$JournalMode->$VALUES:androidx.room.RoomDatabase$JournalMode[]
        // invoke: androidx.room.RoomDatabase$JournalMode.<init>(java.lang.String, int):void
        // invoke: androidx.room.RoomDatabase$JournalMode.<init>(java.lang.String, int):void
        // invoke: androidx.room.RoomDatabase$JournalMode.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    private static isLowRamDevice(android.app.ActivityManager):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.ActivityManager.isLowRamDevice():boolean
    }
    public static valueOf(java.lang.String):androidx.room.RoomDatabase$JournalMode {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.room.RoomDatabase$JournalMode
        // type-ref: androidx.room.RoomDatabase$JournalMode
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():androidx.room.RoomDatabase$JournalMode[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: androidx.room.RoomDatabase$JournalMode[]
        // field-ref: androidx.room.RoomDatabase$JournalMode->$VALUES:androidx.room.RoomDatabase$JournalMode[]
        // invoke: androidx.room.RoomDatabase$JournalMode[].clone():java.lang.Object
    }
    resolve(android.content.Context):androidx.room.RoomDatabase$JournalMode {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // const-string: "activity"
        // type-ref: android.app.ActivityManager
        // field-ref: androidx.room.RoomDatabase$JournalMode->AUTOMATIC:androidx.room.RoomDatabase$JournalMode
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.room.RoomDatabase$JournalMode->WRITE_AHEAD_LOGGING:androidx.room.RoomDatabase$JournalMode
        // field-ref: androidx.room.RoomDatabase$JournalMode->TRUNCATE:androidx.room.RoomDatabase$JournalMode
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.room.RoomDatabase$JournalMode.isLowRamDevice(android.app.ActivityManager):boolean
    }
}
