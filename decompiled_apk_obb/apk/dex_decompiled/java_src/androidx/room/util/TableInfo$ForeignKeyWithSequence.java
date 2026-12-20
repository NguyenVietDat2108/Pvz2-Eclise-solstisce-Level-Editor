package androidx.room.util;
// SourceFile: TableInfo.java from classes.dex
class TableInfo$ForeignKeyWithSequence implements java.lang.Comparable {
    final java.lang.String mFrom;
    final int mId;
    final int mSequence;
    final java.lang.String mTo;

    <init>(int, int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mId:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mSequence:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mFrom:java.lang.String
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mTo:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public compareTo(androidx.room.util.TableInfo$ForeignKeyWithSequence):int {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mId:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mId:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mSequence:int
        // field-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence->mSequence:int
    }
    public compareTo(java.lang.Object):int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: androidx.room.util.TableInfo$ForeignKeyWithSequence
        // invoke: androidx.room.util.TableInfo$ForeignKeyWithSequence.compareTo(androidx.room.util.TableInfo$ForeignKeyWithSequence):int
    }
}
