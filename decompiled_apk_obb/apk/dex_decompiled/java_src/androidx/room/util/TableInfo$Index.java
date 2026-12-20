package androidx.room.util;
// SourceFile: TableInfo.java from classes.dex
public class TableInfo$Index {
    public static final java.lang.String DEFAULT_PREFIX;
    public final java.util.List columns;
    public final java.lang.String name;
    public final boolean unique;

    public <init>(java.lang.String, boolean, java.util.List):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->unique:boolean
        // field-ref: androidx.room.util.TableInfo$Index->columns:java.util.List
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=65, instructions=37, tries=0
        // const-string: "index_"
        // type-ref: androidx.room.util.TableInfo$Index
        // field-ref: androidx.room.util.TableInfo$Index->unique:boolean
        // field-ref: androidx.room.util.TableInfo$Index->unique:boolean
        // field-ref: androidx.room.util.TableInfo$Index->columns:java.util.List
        // field-ref: androidx.room.util.TableInfo$Index->columns:java.util.List
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=35, instructions=19, tries=0
        // const-string: "index_"
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->unique:boolean
        // field-ref: androidx.room.util.TableInfo$Index->columns:java.util.List
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=50, instructions=21, tries=0
        // const-string: "Index{name='"
        // const-string: ", unique="
        // const-string: ", columns="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.TableInfo$Index->name:java.lang.String
        // field-ref: androidx.room.util.TableInfo$Index->unique:boolean
        // field-ref: androidx.room.util.TableInfo$Index->columns:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
