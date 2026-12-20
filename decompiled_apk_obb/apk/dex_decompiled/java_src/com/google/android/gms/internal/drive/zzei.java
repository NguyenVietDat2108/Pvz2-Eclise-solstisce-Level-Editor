package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzei extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.drive.FileUploadPreferences {
    public static final android.os.Parcelable$Creator CREATOR;
    private int zzbn;
    private int zzgy;
    private boolean zzgz;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzej
        // field-ref: com.google.android.gms.internal.drive.zzei->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.drive.zzej.<init>():void
    }
    public <init>(int, int, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgy:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzbn:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgz:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(com.google.android.gms.drive.TransferPreferences):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: com.google.android.gms.drive.TransferPreferences.getNetworkPreference():int
        // invoke: com.google.android.gms.drive.TransferPreferences.getBatteryUsagePreference():int
        // invoke: com.google.android.gms.drive.TransferPreferences.isRoamingAllowed():boolean
        // invoke: com.google.android.gms.internal.drive.zzei.<init>(int, int, boolean):void
    }
    private static zzh(int):boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
    }
    private static zzi(int):boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
    }
    public final getBatteryUsagePreference():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzbn:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzbn:int
        // invoke: com.google.android.gms.internal.drive.zzei.zzi(int):boolean
    }
    public final getNetworkTypePreference():int {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgy:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgy:int
        // invoke: com.google.android.gms.internal.drive.zzei.zzh(int):boolean
    }
    public final isRoamingAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgz:boolean
    }
    public final setBatteryUsagePreference(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Invalid battery usage preference value."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzei->zzbn:int
        // invoke: com.google.android.gms.internal.drive.zzei.zzi(int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final setNetworkTypePreference(int):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Invalid data connection preference value."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgy:int
        // invoke: com.google.android.gms.internal.drive.zzei.zzh(int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final setRoamingAllowed(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgz:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgy:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzbn:int
        // field-ref: com.google.android.gms.internal.drive.zzei->zzgz:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
