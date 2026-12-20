package com.google.android.gms.drive;
// from classes.dex
public class TransferPreferencesBuilder {
    public static final com.google.android.gms.drive.TransferPreferences DEFAULT_PREFERENCES;
    private int zzbl;
    private boolean zzbm;
    private int zzbn;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->DEFAULT_PREFERENCES:com.google.android.gms.drive.TransferPreferences
        // invoke: com.google.android.gms.drive.TransferPreferencesBuilder$zza.<init>(int, boolean, int):void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->DEFAULT_PREFERENCES:com.google.android.gms.drive.TransferPreferences
        // invoke: com.google.android.gms.drive.TransferPreferencesBuilder.<init>(com.google.android.gms.drive.TransferPreferences):void
    }
    public <init>(com.google.android.gms.drive.FileUploadPreferences):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbn:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.FileUploadPreferences.getNetworkTypePreference():int
        // invoke: com.google.android.gms.drive.FileUploadPreferences.isRoamingAllowed():boolean
        // invoke: com.google.android.gms.drive.FileUploadPreferences.getBatteryUsagePreference():int
    }
    public <init>(com.google.android.gms.drive.TransferPreferences):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbn:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.drive.TransferPreferences.getNetworkPreference():int
        // invoke: com.google.android.gms.drive.TransferPreferences.isRoamingAllowed():boolean
        // invoke: com.google.android.gms.drive.TransferPreferences.getBatteryUsagePreference():int
    }
    public build():com.google.android.gms.drive.TransferPreferences {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.drive.TransferPreferencesBuilder$zza
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbl:int
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbm:boolean
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbn:int
        // invoke: com.google.android.gms.drive.TransferPreferencesBuilder$zza.<init>(int, boolean, int):void
    }
    public setBatteryUsagePreference(int):com.google.android.gms.drive.TransferPreferencesBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbn:int
    }
    public setIsRoamingAllowed(boolean):com.google.android.gms.drive.TransferPreferencesBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbm:boolean
    }
    public setNetworkPreference(int):com.google.android.gms.drive.TransferPreferencesBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.drive.TransferPreferencesBuilder->zzbl:int
    }
}
