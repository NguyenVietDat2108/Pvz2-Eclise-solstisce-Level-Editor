package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzfp extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final int zzda;
    private final com.google.android.gms.drive.events.ChangeEvent zzib;
    private final com.google.android.gms.drive.events.CompletionEvent zzic;
    private final com.google.android.gms.drive.events.zzo zzid;
    private final com.google.android.gms.drive.events.zzb zzie;
    private final com.google.android.gms.drive.events.zzv zzif;
    private final com.google.android.gms.drive.events.zzr zzig;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzfq
        // field-ref: com.google.android.gms.internal.drive.zzfp->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzfq.<init>():void
    }
    <init>(int, com.google.android.gms.drive.events.ChangeEvent, com.google.android.gms.drive.events.CompletionEvent, com.google.android.gms.drive.events.zzo, com.google.android.gms.drive.events.zzb, com.google.android.gms.drive.events.zzv, com.google.android.gms.drive.events.zzr):void {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzib:com.google.android.gms.drive.events.ChangeEvent
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzic:com.google.android.gms.drive.events.CompletionEvent
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzid:com.google.android.gms.drive.events.zzo
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzie:com.google.android.gms.drive.events.zzb
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzif:com.google.android.gms.drive.events.zzv
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzig:com.google.android.gms.drive.events.zzr
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzib:com.google.android.gms.drive.events.ChangeEvent
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzic:com.google.android.gms.drive.events.CompletionEvent
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzid:com.google.android.gms.drive.events.zzo
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzie:com.google.android.gms.drive.events.zzb
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzif:com.google.android.gms.drive.events.zzv
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzig:com.google.android.gms.drive.events.zzr
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzat():com.google.android.gms.drive.events.DriveEvent {
        // registers=5, insnsUnits=66, instructions=37, tries=0
        // const-string: "Unexpected event type "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzig:com.google.android.gms.drive.events.zzr
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzda:int
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzif:com.google.android.gms.drive.events.zzv
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzie:com.google.android.gms.drive.events.zzb
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzid:com.google.android.gms.drive.events.zzo
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzic:com.google.android.gms.drive.events.CompletionEvent
        // field-ref: com.google.android.gms.internal.drive.zzfp->zzib:com.google.android.gms.drive.events.ChangeEvent
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
