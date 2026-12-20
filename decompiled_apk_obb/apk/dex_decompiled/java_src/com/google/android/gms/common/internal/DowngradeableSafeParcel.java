package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class DowngradeableSafeParcel extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    private static final java.lang.Object zza;
    private boolean zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zza:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zzb:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    protected static canUnparcelSafely(java.lang.String):boolean {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zza:java.lang.Object
    }
    protected static getUnparcelClientVersion():java.lang.Integer {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zza:java.lang.Object
    }
    protected abstract prepareForClientVersion(int):boolean {
    }
    public setShouldDowngrade(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zzb:boolean
    }
    protected shouldDowngrade():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.DowngradeableSafeParcel->zzb:boolean
    }
}
