package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzak {
    static zza(com.google.android.gms.measurement.internal.zzel, android.database.sqlite.SQLiteDatabase, java.lang.String, java.lang.String, java.lang.String, java.lang.String[]):void {
        // registers=20, insnsUnits=265, instructions=137, tries=6
        // const-string: "name"
        // const-string: "SQLITE_MASTER"
        // const-string: "name=?"
        // const-string: "Error querying for table"
        // const-string: "SELECT * FROM "
        // const-string: " LIMIT 0"
        // const-string: ","
        // const-string: "Table "
        // const-string: " is missing required column: "
        // const-string: "Table has extra columns. table, columns"
        // const-string: ", "
        // const-string: "Failed to verify columns on table that was just created"
        // const-string: "Monitor must not be null"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.HashSet
        // type-ref: java.lang.StringBuilder
        // type-ref: android.database.sqlite.SQLiteException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.database.sqlite.SQLiteDatabase.query(java.lang.String, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String, java.lang.String, java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.getColumnNames():java.lang.String[]
        // invoke: java.util.Collections.addAll(java.util.Collection, java.lang.Object[]):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteException.<init>(java.lang.String):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static zzb(com.google.android.gms.measurement.internal.zzel, android.database.sqlite.SQLiteDatabase):void {
        // registers=5, insnsUnits=82, instructions=40, tries=0
        // const-string: "Failed to turn off database read permission"
        // const-string: "Failed to turn off database write permission"
        // const-string: "Failed to turn on database read permission for owner"
        // const-string: "Failed to turn on database write permission for owner"
        // const-string: "Monitor must not be null"
        // type-ref: java.io.File
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.database.sqlite.SQLiteDatabase.getPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.setReadable(boolean, boolean):boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.io.File.setWritable(boolean, boolean):boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.io.File.setReadable(boolean, boolean):boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.io.File.setWritable(boolean, boolean):boolean
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
