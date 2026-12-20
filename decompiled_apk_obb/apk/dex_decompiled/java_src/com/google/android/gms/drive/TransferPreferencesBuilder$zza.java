package com.google.android.gms.drive;
// from classes.dex
final class TransferPreferencesBuilder$zza implements com.google.android.gms.drive.TransferPreferences {
    private final int zzbl;
    private final boolean zzbm;
    private final int zzbn;

    <init>(int, boolean, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
        // invoke: java.lang.Object.<init>():void
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public final getBatteryUsagePreference():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
    }
    public final getNetworkPreference():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
    }
    public final hashCode():int {
        // registers=4, insnsUnits=35, instructions=20, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isRoamingAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // const-string: "NetworkPreference: %s, IsRoamingAllowed %s, BatteryUsagePreference %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza->zzbn:int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
}
