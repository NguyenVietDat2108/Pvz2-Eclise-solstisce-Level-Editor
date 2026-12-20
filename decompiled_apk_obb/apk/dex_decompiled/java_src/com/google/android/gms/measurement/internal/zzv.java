package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
final class zzv {
    final com.google.android.gms.measurement.internal.zzz zza;
    private com.google.android.gms.internal.measurement.zzfo zzb;
    private java.lang.Long zzc;
    private long zzd;

    <init>(com.google.android.gms.measurement.internal.zzz, com.google.android.gms.measurement.internal.zzu):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // invoke: java.lang.Object.<init>():void
    }
    final zza(java.lang.String, com.google.android.gms.internal.measurement.zzfo):com.google.android.gms.internal.measurement.zzfo {
        // registers=20, insnsUnits=593, instructions=299, tries=8
        // const-string: "_eid"
        // const-string: "_ep"
        // const-string: "_en"
        // const-string: "Extra parameter without an event name. eventId"
        // const-string: "select main_event, children_to_process from main_event_params where app_id=? and event_id=?"
        // const-string: "Main event not found"
        // const-string: "Failed to merge main event. appId, eventId"
        // const-string: "Error selecting main event"
        // const-string: "Clearing complex main event info. appId"
        // const-string: "delete from main_event_params where app_id=?"
        // const-string: "Error clearing complex main event"
        // const-string: "No unique parameters in main event. eventName"
        // const-string: "Extra parameter without existing main event. eventName, eventId"
        // const-string: "_epc"
        // const-string: "Complex event with zero extra param count. eventName"
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // type-ref: com.google.android.gms.internal.measurement.zzfn
        // type-ref: com.google.android.gms.internal.measurement.zzfo
        // type-ref: com.google.android.gms.internal.measurement.zzfo
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzfs
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: com.google.android.gms.internal.measurement.zzfn
        // type-ref: com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzc:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzc:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzc:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzc:java.lang.Long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzb:com.google.android.gms.internal.measurement.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzv->zza:com.google.android.gms.measurement.internal.zzz
        // field-ref: com.google.android.gms.measurement.internal.zzkh->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzv->zzd:long
        // invoke: com.google.android.gms.internal.measurement.zzfo.zzh():java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzfo.zzi():java.util.List
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: com.google.android.gms.measurement.internal.zzku.zzD(com.google.android.gms.internal.measurement.zzfo, java.lang.String):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: com.google.android.gms.measurement.internal.zzku.zzD(com.google.android.gms.internal.measurement.zzfo, java.lang.String):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzi():com.google.android.gms.measurement.internal.zzaj
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzki.zzY():void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.getBlob(int):byte[]
        // invoke: android.database.Cursor.getLong(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.internal.measurement.zzfo.zze():com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.measurement.internal.zzku.zzl(com.google.android.gms.internal.measurement.zzlb, byte[]):com.google.android.gms.internal.measurement.zzlb
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
        // invoke: android.util.Pair.create(java.lang.Object, java.lang.Object):android.util.Pair
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzel.zzn(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzej.zzd(java.lang.String, java.lang.Object, java.lang.Object, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: com.google.android.gms.measurement.internal.zzku.zzD(com.google.android.gms.internal.measurement.zzfo, java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzks.zzi():com.google.android.gms.measurement.internal.zzaj
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzh():android.database.sqlite.SQLiteDatabase
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzi():com.google.android.gms.measurement.internal.zzaj
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzL(java.lang.String, java.lang.Long, long, com.google.android.gms.internal.measurement.zzfo):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzfo.zzi():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: com.google.android.gms.internal.measurement.zzfs.zzg():java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzku.zzC(com.google.android.gms.internal.measurement.zzfo, java.lang.String):com.google.android.gms.internal.measurement.zzfs
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzc(java.lang.String, java.lang.Object, java.lang.Object):void
        // invoke: android.database.Cursor.close():void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzu():com.google.android.gms.measurement.internal.zzku
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzku.zzD(com.google.android.gms.internal.measurement.zzfo, java.lang.String):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzi():com.google.android.gms.measurement.internal.zzaj
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzaj.zzL(java.lang.String, java.lang.Long, long, com.google.android.gms.internal.measurement.zzfo):boolean
        // invoke: com.google.android.gms.internal.measurement.zzjx.zzbv():com.google.android.gms.internal.measurement.zzjt
        // invoke: com.google.android.gms.internal.measurement.zzfn.zzi(java.lang.String):com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.internal.measurement.zzfn.zzg():com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.internal.measurement.zzfn.zzd(java.lang.Iterable):com.google.android.gms.internal.measurement.zzfn
        // invoke: com.google.android.gms.internal.measurement.zzjt.zzaA():com.google.android.gms.internal.measurement.zzjx
    }
}
