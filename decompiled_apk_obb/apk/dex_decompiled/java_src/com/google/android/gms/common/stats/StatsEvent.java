package com.google.android.gms.common.stats;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class StatsEvent extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final toString():java.lang.String {
        // registers=9, insnsUnits=56, instructions=25, tries=0
        // const-string: "\t"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.gms.common.stats.StatsEvent.zza():long
        // invoke: com.google.android.gms.common.stats.StatsEvent.zzb():int
        // invoke: com.google.android.gms.common.stats.StatsEvent.zzc():long
        // invoke: com.google.android.gms.common.stats.StatsEvent.zzd():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public abstract zza():long {
    }
    public abstract zzb():int {
    }
    public abstract zzc():long {
    }
    public abstract zzd():java.lang.String {
    }
}
