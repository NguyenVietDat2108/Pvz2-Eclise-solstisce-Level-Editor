package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class SafeBrowsingData extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private static final java.lang.String zza;
    private java.lang.String zzb;
    private com.google.android.gms.common.data.DataHolder zzc;
    private android.os.ParcelFileDescriptor zzd;
    private long zze;
    private byte[] zzf;
    private byte[] zzg;
    private java.io.File zzh;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.safetynet.zzj
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.safetynet.zzj.<init>():void
    }
    public <init>():void {
        // registers=8, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.<init>(java.lang.String, com.google.android.gms.common.data.DataHolder, android.os.ParcelFileDescriptor, long, byte[]):void
    }
    public <init>(long, byte[]):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.<init>(java.lang.String, com.google.android.gms.common.data.DataHolder, android.os.ParcelFileDescriptor, long, byte[]):void
    }
    public <init>(java.lang.String):void {
        // registers=9, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.<init>(java.lang.String, com.google.android.gms.common.data.DataHolder, android.os.ParcelFileDescriptor, long, byte[]):void
    }
    public <init>(java.lang.String, com.google.android.gms.common.data.DataHolder):void {
        // registers=10, insnsUnits=11, instructions=8, tries=0
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.<init>(java.lang.String, com.google.android.gms.common.data.DataHolder, android.os.ParcelFileDescriptor, long, byte[]):void
    }
    public <init>(java.lang.String, com.google.android.gms.common.data.DataHolder, android.os.ParcelFileDescriptor, long, byte[]):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzb:java.lang.String
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzc:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zze:long
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzf:byte[]
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private static final zza(java.io.Closeable):void {
        // registers=1, insnsUnits=4, instructions=2, tries=1
        // invoke: java.io.Closeable.close():void
    }
    public getFileDescriptor():android.os.ParcelFileDescriptor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
    }
    public getLastUpdateTimeMs():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zze:long
    }
    public getListsDataHolder():com.google.android.gms.common.data.DataHolder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzc:com.google.android.gms.common.data.DataHolder
    }
    public getMetadata():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzb:java.lang.String
    }
    public getSerializedLists():byte[] {
        // registers=5, insnsUnits=44, instructions=22, tries=1
        // type-ref: java.io.DataInputStream
        // type-ref: android.os.ParcelFileDescriptor$AutoCloseInputStream
        // type-ref: byte[]
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // invoke: android.os.ParcelFileDescriptor$AutoCloseInputStream.<init>(android.os.ParcelFileDescriptor):void
        // invoke: java.io.DataInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.DataInputStream.readInt():int
        // invoke: java.io.DataInputStream.read(byte[]):int
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
    }
    public getState():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzf:byte[]
    }
    public setSerializedLists(byte[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzg:byte[]
    }
    public setTempDir(java.io.File):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzh:java.io.File
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=107, instructions=56, tries=3
        // const-string: "xlb"
        // const-string: ".tmp"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.io.BufferedOutputStream
        // type-ref: java.io.DataOutputStream
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzg:byte[]
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzh:java.io.File
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzg:byte[]
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzg:byte[]
        // field-ref: com.google.android.gms.safetynet.SafeBrowsingData->zzd:android.os.ParcelFileDescriptor
        // invoke: java.io.File.createTempFile(java.lang.String, java.lang.String, java.io.File):java.io.File
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: android.os.ParcelFileDescriptor.open(java.io.File, int):android.os.ParcelFileDescriptor
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.File.delete():boolean
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.writeInt(int):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
        // invoke: com.google.android.gms.safetynet.zzj.zza(com.google.android.gms.safetynet.SafeBrowsingData, android.os.Parcel, int):void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
        // invoke: com.google.android.gms.safetynet.SafeBrowsingData.zza(java.io.Closeable):void
        // invoke: com.google.android.gms.safetynet.zzj.zza(com.google.android.gms.safetynet.SafeBrowsingData, android.os.Parcel, int):void
    }
}
