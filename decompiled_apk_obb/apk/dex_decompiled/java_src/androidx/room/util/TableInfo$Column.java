package androidx.room.util;
// SourceFile: TableInfo.java from classes.dex
public class TableInfo$Column {
    public final int affinity;
    public final java.lang.String defaultValue;
    private final int mCreatedFrom;
    public final java.lang.String name;
    public final boolean notNull;
    public final int primaryKeyPosition;
    public final java.lang.String type;

    public <init>(java.lang.String, java.lang.String, boolean, int):void {
        // registers=12, insnsUnits=11, instructions=9, tries=0
        // invoke: androidx.room.util.TableInfo$Column.<init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void
    }
    public <init>(java.lang.String, java.lang.String, boolean, int, java.lang.String, int):void {
        // registers=7, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.room.util.TableInfo$Column->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->type:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->notNull:boolean
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
        // field-ref: androidx.room.util.TableInfo$Column->affinity:int
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.room.util.TableInfo$Column.findAffinity(java.lang.String):int
    }
    private static findAffinity(java.lang.String):int {
        // registers=3, insnsUnits=85, instructions=49, tries=0
        // const-string: "INT"
        // const-string: "CHAR"
        // const-string: "CLOB"
        // const-string: "TEXT"
        // const-string: "BLOB"
        // const-string: "REAL"
        // const-string: "FLOA"
        // const-string: "DOUB"
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=142, instructions=79, tries=0
        // type-ref: androidx.room.util.TableInfo$Column
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
        // field-ref: androidx.room.util.TableInfo$Column->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->notNull:boolean
        // field-ref: androidx.room.util.TableInfo$Column->notNull:boolean
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->mCreatedFrom:int
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->affinity:int
        // field-ref: androidx.room.util.TableInfo$Column->affinity:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: androidx.room.util.TableInfo$Column.isPrimaryKey():boolean
        // invoke: androidx.room.util.TableInfo$Column.isPrimaryKey():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // field-ref: androidx.room.util.TableInfo$Column->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->affinity:int
        // field-ref: androidx.room.util.TableInfo$Column->notNull:boolean
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
        // invoke: java.lang.String.hashCode():int
    }
    public isPrimaryKey():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=89, instructions=36, tries=0
        // const-string: "Column{name='"
        // const-string: ", type='"
        // const-string: ", affinity='"
        // const-string: ", notNull="
        // const-string: ", primaryKeyPosition="
        // const-string: ", defaultValue='"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.TableInfo$Column->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->type:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Column->affinity:int
        // field-ref: androidx.room.util.TableInfo$Column->notNull:boolean
        // field-ref: androidx.room.util.TableInfo$Column->primaryKeyPosition:int
        // field-ref: androidx.room.util.TableInfo$Column->defaultValue:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
