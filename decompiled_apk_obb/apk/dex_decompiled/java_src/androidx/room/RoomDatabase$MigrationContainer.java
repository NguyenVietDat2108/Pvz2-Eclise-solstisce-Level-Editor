package androidx.room;
// SourceFile: RoomDatabase.java from classes.dex
public class RoomDatabase$MigrationContainer {
    private java.util.HashMap mMigrations;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.room.RoomDatabase$MigrationContainer->mMigrations:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private addMigration(androidx.room.migration.Migration):void {
        // registers=7, insnsUnits=82, instructions=37, tries=0
        // const-string: "Overriding migration "
        // const-string: " with "
        // const-string: "ROOM"
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // type-ref: androidx.room.migration.Migration
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.room.migration.Migration->startVersion:int
        // field-ref: androidx.room.migration.Migration->endVersion:int
        // field-ref: androidx.room.RoomDatabase$MigrationContainer->mMigrations:java.util.HashMap
        // field-ref: androidx.room.RoomDatabase$MigrationContainer->mMigrations:java.util.HashMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.TreeMap.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private findUpMigrationPath(java.util.List, boolean, int, int):java.util.List {
        // registers=11, insnsUnits=89, instructions=51, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.lang.Integer
        // field-ref: androidx.room.RoomDatabase$MigrationContainer->mMigrations:java.util.HashMap
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.TreeMap.descendingKeySet():java.util.NavigableSet
        // invoke: java.util.TreeMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.TreeMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public addMigrations(androidx.room.migration.Migration[]):void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.room.RoomDatabase$MigrationContainer.addMigration(androidx.room.migration.Migration):void
    }
    public findMigrationPath(int, int):java.util.List {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.room.RoomDatabase$MigrationContainer.findUpMigrationPath(java.util.List, boolean, int, int):java.util.List
    }
}
