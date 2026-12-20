package androidx.room;
// SourceFile: Room.java from classes.dex
public class Room {
    private static final java.lang.String CURSOR_CONV_SUFFIX;
    static final java.lang.String LOG_TAG;
    public static final java.lang.String MASTER_TABLE_NAME;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static databaseBuilder(android.content.Context, java.lang.Class, java.lang.String):androidx.room.RoomDatabase$Builder {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // const-string: "Cannot build a database with null or empty name. If you are trying to create an in memory database, use Room.inMemoryDatabaseBuilder"
        // type-ref: androidx.room.RoomDatabase$Builder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: androidx.room.RoomDatabase$Builder.<init>(android.content.Context, java.lang.Class, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static getGeneratedImplementation(java.lang.Class, java.lang.String):java.lang.Object {
        // registers=7, insnsUnits=183, instructions=84, tries=1
        // const-string: "."
        // const-string: "Failed to create an instance of "
        // const-string: "Cannot access the constructor"
        // const-string: "cannot find implementation for "
        // const-string: ". "
        // const-string: " does not exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static inMemoryDatabaseBuilder(android.content.Context, java.lang.Class):androidx.room.RoomDatabase$Builder {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.room.RoomDatabase$Builder
        // invoke: androidx.room.RoomDatabase$Builder.<init>(android.content.Context, java.lang.Class, java.lang.String):void
    }
}
