package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class PlayerLevel extends com.google.android.gms.games.internal.zze {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zzcr;
    private final long zzcs;
    private final long zzct;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.zzaq
        // field-ref: com.google.android.gms.games.PlayerLevel->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.zzaq.<init>():void
    }
    public <init>(int, long, long):void {
        // registers=11, insnsUnits=37, instructions=21, tries=0
        // const-string: "Min XP must be positive!"
        // const-string: "Max XP must be more than min XP!"
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcr:int
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcs:long
        // field-ref: com.google.android.gms.games.PlayerLevel->zzct:long
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=7, insnsUnits=80, instructions=43, tries=0
        // type-ref: com.google.android.gms.games.PlayerLevel
        // type-ref: com.google.android.gms.games.PlayerLevel
        // invoke: com.google.android.gms.games.PlayerLevel.getLevelNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.PlayerLevel.getLevelNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.PlayerLevel.getMinXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.PlayerLevel.getMinXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.PlayerLevel.getMaxXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.PlayerLevel.getMaxXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getLevelNumber():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcr:int
    }
    public final getMaxXp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevel->zzct:long
    }
    public final getMinXp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcs:long
    }
    public final hashCode():int {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcr:int
        // field-ref: com.google.android.gms.games.PlayerLevel->zzcs:long
        // field-ref: com.google.android.gms.games.PlayerLevel->zzct:long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "LevelNumber"
        // const-string: "MinXp"
        // const-string: "MaxXp"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.PlayerLevel.getLevelNumber():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.PlayerLevel.getMinXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.PlayerLevel.getMaxXp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.PlayerLevel.getLevelNumber():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.PlayerLevel.getMinXp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.PlayerLevel.getMaxXp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
