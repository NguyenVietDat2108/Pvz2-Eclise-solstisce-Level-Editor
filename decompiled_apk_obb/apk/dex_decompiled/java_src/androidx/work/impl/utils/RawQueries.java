package androidx.work.impl.utils;
// SourceFile: RawQueries.java from classes.dex
public final class RawQueries {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static bindings(java.lang.StringBuilder, int):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "?"
        // const-string: ","
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
    }
    public static workQueryToRawQuery(androidx.work.WorkQuery):androidx.sqlite.db.SupportSQLiteQuery {
        // registers=10, insnsUnits=237, instructions=108, tries=0
        // const-string: "SELECT * FROM workspec"
        // const-string: ")"
        // const-string: " AND"
        // const-string: " WHERE"
        // const-string: " state IN ("
        // const-string: " id IN ("
        // const-string: "))"
        // const-string: " id IN (SELECT work_spec_id FROM worktag WHERE tag IN ("
        // const-string: " id IN (SELECT work_spec_id FROM workname WHERE name IN ("
        // const-string: ";"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.WorkInfo$State
        // type-ref: java.util.ArrayList
        // type-ref: java.util.UUID
        // type-ref: androidx.sqlite.db.SimpleSQLiteQuery
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: androidx.work.WorkQuery.getStates():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkTypeConverters.stateToInt(androidx.work.WorkInfo$State):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.utils.RawQueries.bindings(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.work.WorkQuery.getIds():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.utils.RawQueries.bindings(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.work.WorkQuery.getTags():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.utils.RawQueries.bindings(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.work.WorkQuery.getUniqueWorkNames():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.utils.RawQueries.bindings(java.lang.StringBuilder, int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.toArray():java.lang.Object[]
        // invoke: androidx.sqlite.db.SimpleSQLiteQuery.<init>(java.lang.String, java.lang.Object[]):void
    }
}
