package com.google.android.gms.games.stats;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzb extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.stats.PlayerStats {
    private android.os.Bundle zzsp;

    <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zza(com.google.android.gms.games.stats.PlayerStats, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.stats.PlayerStatsEntity
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.<init>(com.google.android.gms.games.stats.PlayerStats):void
    }
    public final getAverageSessionLength():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "ave_session_length_minutes"
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getChurnProbability():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "churn_probability"
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getDaysSinceLastPlayed():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "days_since_last_played"
        // invoke: com.google.android.gms.games.stats.zzb.getInteger(java.lang.String):int
    }
    public final getHighSpenderProbability():float {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "high_spender_probability"
        // invoke: com.google.android.gms.games.stats.zzb.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getNumberOfPurchases():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "num_purchases"
        // invoke: com.google.android.gms.games.stats.zzb.getInteger(java.lang.String):int
    }
    public final getNumberOfSessions():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "num_sessions"
        // invoke: com.google.android.gms.games.stats.zzb.getInteger(java.lang.String):int
    }
    public final getSessionPercentile():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "num_sessions_percentile"
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getSpendPercentile():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "spend_percentile"
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getSpendProbability():float {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "spend_probability"
        // invoke: com.google.android.gms.games.stats.zzb.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final getTotalSpendNext28Days():float {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "total_spend_next_28_days"
        // invoke: com.google.android.gms.games.stats.zzb.hasColumn(java.lang.String):boolean
        // invoke: com.google.android.gms.games.stats.zzb.getFloat(java.lang.String):float
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zza(com.google.android.gms.games.stats.PlayerStats):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zzb(com.google.android.gms.games.stats.PlayerStats):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.stats.PlayerStats
        // type-ref: com.google.android.gms.games.stats.PlayerStatsEntity
        // invoke: com.google.android.gms.games.stats.zzb.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzdu():android.os.Bundle {
        // registers=7, insnsUnits=69, instructions=38, tries=0
        // const-string: "unknown_raw_keys"
        // const-string: "unknown_raw_values"
        // const-string: ","
        // const-string: "Invalid raw arguments!"
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.games.stats.zzb->zzsp:android.os.Bundle
        // field-ref: com.google.android.gms.games.stats.zzb->zzsp:android.os.Bundle
        // field-ref: com.google.android.gms.games.stats.zzb->zzsp:android.os.Bundle
        // field-ref: com.google.android.gms.games.stats.zzb->zzsp:android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.games.stats.zzb.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.games.stats.zzb.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean, java.lang.Object):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
