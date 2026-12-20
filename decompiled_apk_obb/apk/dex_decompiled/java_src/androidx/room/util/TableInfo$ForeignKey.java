package androidx.room.util;
// SourceFile: TableInfo.java from classes.dex
public class TableInfo$ForeignKey {
    public final java.util.List columnNames;
    public final java.lang.String onDelete;
    public final java.lang.String onUpdate;
    public final java.util.List referenceColumnNames;
    public final java.lang.String referenceTable;

    public <init>(java.lang.String, java.lang.String, java.lang.String, java.util.List, java.util.List):void {
        // registers=6, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceTable:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onDelete:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onUpdate:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->columnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceColumnNames:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=74, instructions=42, tries=0
        // type-ref: androidx.room.util.TableInfo$ForeignKey
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceTable:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceTable:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onDelete:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onDelete:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onUpdate:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onUpdate:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->columnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->columnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceColumnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceColumnNames:java.util.List
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
        // invoke: java.util.List.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=43, instructions=24, tries=0
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceTable:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onDelete:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onUpdate:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->columnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceColumnNames:java.util.List
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.util.List.hashCode():int
        // invoke: java.util.List.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=76, instructions=31, tries=0
        // const-string: "ForeignKey{referenceTable='"
        // const-string: ", onDelete='"
        // const-string: ", onUpdate='"
        // const-string: ", columnNames="
        // const-string: ", referenceColumnNames="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceTable:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onDelete:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->onUpdate:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKey->columnNames:java.util.List
        // field-ref: androidx.room.util.TableInfo$ForeignKey->referenceColumnNames:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
