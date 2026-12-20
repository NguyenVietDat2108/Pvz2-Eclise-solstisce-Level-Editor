package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class Scope extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable implements com.google.android.gms.common.internal.ReflectedParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    final int zza;
    private final java.lang.String zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.api.zza
        // field-ref: com.google.android.gms.common.api.Scope->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.api.zza.<init>():void
    }
    <init>(int, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "scopeUri must not be null or empty"
        // field-ref: com.google.android.gms.common.api.Scope->zza:int
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.api.Scope.<init>(int, java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.android.gms.common.api.Scope
        // type-ref: com.google.android.gms.common.api.Scope
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getScopeUri():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.api.Scope->zzb:java.lang.String
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.common.api.Scope->zza:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.api.Scope.getScopeUri():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
