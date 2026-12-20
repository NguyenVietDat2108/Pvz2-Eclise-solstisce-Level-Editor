package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzayn extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final long zzb;
    public final java.lang.String zzc;
    public final java.lang.String zzd;
    public final java.lang.String zze;
    public final android.os.Bundle zzf;
    public final boolean zzg;
    public long zzh;
    public java.lang.String zzi;
    public int zzj;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzayo
        // field-ref: com.google.android.gms.internal.ads.zzayn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzayo.<init>():void
    }
    <init>(java.lang.String, long, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle, boolean, long, java.lang.String, int):void {
        // registers=13, insnsUnits=46, instructions=26, tries=0
        // const-string: ""
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzayn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzj:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public static zza(android.net.Uri):com.google.android.gms.internal.ads.zzayn {
        // registers=18, insnsUnits=177, instructions=94, tries=1
        // const-string: "gcache"
        // const-string: "Expected 2 path parts for namespace and id, found :"
        // const-string: "url"
        // const-string: "1"
        // const-string: "read_only"
        // const-string: "expiration"
        // const-string: "tag."
        // const-string: ""
        // const-string: "Unable to parse Uri into cache offering."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzayn
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getPathSegments():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zze.zzi(java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.net.Uri.getQueryParameterNames():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzayn.<init>(java.lang.String, long, java.lang.String, java.lang.String, java.lang.String, android.os.Bundle, boolean, long, java.lang.String, int):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zzj(java.lang.String, java.lang.Throwable):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=73, instructions=35, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayn->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzd:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zze:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzf:android.os.Bundle
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzi:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzayn->zzj:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
