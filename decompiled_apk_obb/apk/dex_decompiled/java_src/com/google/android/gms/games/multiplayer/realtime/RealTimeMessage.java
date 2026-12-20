package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class RealTimeMessage implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int RELIABLE;
    public static final int UNRELIABLE;
    private final java.lang.String zzpo;
    private final byte[] zzpp;
    private final int zzpq;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.multiplayer.realtime.zza
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.multiplayer.realtime.zza.<init>():void
    }
    private <init>(android.os.Parcel):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: android.os.Parcel.readString():java.lang.String
        // invoke: android.os.Parcel.createByteArray():byte[]
        // invoke: android.os.Parcel.readInt():int
        // invoke: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage.<init>(java.lang.String, byte[], int):void
    }
    <init>(android.os.Parcel, com.google.android.gms.games.multiplayer.realtime.zza):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage.<init>(android.os.Parcel):void
    }
    private <init>(java.lang.String, byte[], int):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.String
        // type-ref: byte[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpo:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpp:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpq:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: byte[].clone():java.lang.Object
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getMessageData():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpp:byte[]
    }
    public final getSenderParticipantId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpo:java.lang.String
    }
    public final isReliable():boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpq:int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpo:java.lang.String
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpp:byte[]
        // field-ref: com.google.android.gms.games.multiplayer.realtime.RealTimeMessage->zzpq:int
        // invoke: android.os.Parcel.writeString(java.lang.String):void
        // invoke: android.os.Parcel.writeByteArray(byte[]):void
        // invoke: android.os.Parcel.writeInt(int):void
    }
}
