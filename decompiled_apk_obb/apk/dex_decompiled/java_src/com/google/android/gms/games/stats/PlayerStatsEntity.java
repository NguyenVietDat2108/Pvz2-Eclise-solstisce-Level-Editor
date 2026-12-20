package com.google.android.gms.games.stats;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public class PlayerStatsEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.stats.PlayerStats {
    public static final android.os.Parcelable$Creator CREATOR;
    private final float zzsi;
    private final float zzsj;
    private final int zzsk;
    private final int zzsl;
    private final int zzsm;
    private final float zzsn;
    private final float zzso;
    private final android.os.Bundle zzsp;
    private final float zzsq;
    private final float zzsr;
    private final float zzss;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.stats.zza
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.stats.zza.<init>():void
    }
    <init>(float, float, int, int, int, float, float, android.os.Bundle, float, float, float):void {
        // registers=12, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsi:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsj:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsk:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsl:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsm:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsn:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzso:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsp:android.os.Bundle
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsq:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsr:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzss:float
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.stats.PlayerStats):void {
        // registers=3, insnsUnits=70, instructions=35, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsi:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsj:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsk:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsl:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsm:int
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsn:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzso:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsq:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsr:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzss:float
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsp:android.os.Bundle
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.stats.PlayerStats.getAverageSessionLength():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getChurnProbability():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getDaysSinceLastPlayed():int
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfPurchases():int
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfSessions():int
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSessionPercentile():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendPercentile():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendProbability():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getHighSpenderProbability():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getTotalSpendNext28Days():float
        // invoke: com.google.android.gms.games.stats.PlayerStats.zzdu():android.os.Bundle
    }
    static zza(com.google.android.gms.games.stats.PlayerStats):int {
        // registers=4, insnsUnits=121, instructions=65, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.stats.PlayerStats.getAverageSessionLength():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getChurnProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getDaysSinceLastPlayed():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfPurchases():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfSessions():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSessionPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getHighSpenderProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getTotalSpendNext28Days():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.stats.PlayerStats, java.lang.Object):boolean {
        // registers=6, insnsUnits=234, instructions=120, tries=0
        // type-ref: com.google.android.gms.games.stats.PlayerStats
        // type-ref: com.google.android.gms.games.stats.PlayerStats
        // invoke: com.google.android.gms.games.stats.PlayerStats.getAverageSessionLength():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getAverageSessionLength():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getChurnProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getChurnProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getDaysSinceLastPlayed():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getDaysSinceLastPlayed():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfPurchases():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfPurchases():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfSessions():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfSessions():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSessionPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSessionPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getHighSpenderProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getHighSpenderProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.stats.PlayerStats.getTotalSpendNext28Days():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.stats.PlayerStats.getTotalSpendNext28Days():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.stats.PlayerStats):java.lang.String {
        // registers=4, insnsUnits=149, instructions=75, tries=0
        // const-string: "AverageSessionLength"
        // const-string: "ChurnProbability"
        // const-string: "DaysSinceLastPlayed"
        // const-string: "NumberOfPurchases"
        // const-string: "NumberOfSessions"
        // const-string: "SessionPercentile"
        // const-string: "SpendPercentile"
        // const-string: "SpendProbability"
        // const-string: "HighSpenderProbability"
        // const-string: "TotalSpendNext28Days"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getAverageSessionLength():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getChurnProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getDaysSinceLastPlayed():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfPurchases():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getNumberOfSessions():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSessionPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendPercentile():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getSpendProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getHighSpenderProbability():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.stats.PlayerStats.getTotalSpendNext28Days():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zza(com.google.android.gms.games.stats.PlayerStats, java.lang.Object):boolean
    }
    public freeze():java.lang.Object {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public getAverageSessionLength():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsi:float
    }
    public getChurnProbability():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsj:float
    }
    public getDaysSinceLastPlayed():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsk:int
    }
    public getHighSpenderProbability():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsr:float
    }
    public getNumberOfPurchases():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsl:int
    }
    public getNumberOfSessions():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsm:int
    }
    public getSessionPercentile():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsn:float
    }
    public getSpendPercentile():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzso:float
    }
    public getSpendProbability():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsq:float
    }
    public getTotalSpendNext28Days():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzss:float
    }
    public hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zza(com.google.android.gms.games.stats.PlayerStats):int
    }
    public isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.zzb(com.google.android.gms.games.stats.PlayerStats):java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=99, instructions=48, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsp:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getAverageSessionLength():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getChurnProbability():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getDaysSinceLastPlayed():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getNumberOfPurchases():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getNumberOfSessions():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getSessionPercentile():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getSpendPercentile():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getSpendProbability():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getHighSpenderProbability():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.stats.PlayerStatsEntity.getTotalSpendNext28Days():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzdu():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.stats.PlayerStatsEntity->zzsp:android.os.Bundle
    }
}
