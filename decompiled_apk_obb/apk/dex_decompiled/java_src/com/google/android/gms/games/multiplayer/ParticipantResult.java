package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ParticipantResult extends com.google.android.gms.games.internal.zze {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int MATCH_RESULT_DISAGREED;
    public static final int MATCH_RESULT_DISCONNECT;
    public static final int MATCH_RESULT_LOSS;
    public static final int MATCH_RESULT_NONE;
    public static final int MATCH_RESULT_TIE;
    public static final int MATCH_RESULT_UNINITIALIZED;
    public static final int MATCH_RESULT_WIN;
    public static final int PLACING_UNINITIALIZED;
    private final java.lang.String zzpg;
    private final int zzpl;
    private final int zzpm;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.zzd
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.zzd.<init>():void
    }
    public <init>(java.lang.String, int, int):void {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpg:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpl:int
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpm:int
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=48, instructions=27, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult
        // type-ref: com.google.android.gms.games.multiplayer.ParticipantResult
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getPlacing():int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getPlacing():int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getResult():int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getResult():int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final getParticipantId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpg:java.lang.String
    }
    public final getPlacing():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpm:int
    }
    public final getResult():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.ParticipantResult->zzpl:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getPlacing():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getResult():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getParticipantId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getResult():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.games.multiplayer.ParticipantResult.getPlacing():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
