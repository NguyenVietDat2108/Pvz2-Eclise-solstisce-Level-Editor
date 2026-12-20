package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbvd extends com.google.android.gms.internal.ads.zzbvf {
    private static final com.google.android.gms.internal.ads.zzbxr zzb;
    private java.util.Map zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbxr
        // field-ref: com.google.android.gms.internal.ads.zzbvd->zzb:com.google.android.gms.internal.ads.zzbxr
        // invoke: com.google.android.gms.internal.ads.zzbxr.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzbvf.<init>():void
    }
    public final zzb(java.lang.String):com.google.android.gms.internal.ads.zzbvj {
        // registers=6, insnsUnits=284, instructions=134, tries=2
        // const-string: "Could not instantiate mediation adapter: "
        // const-string: " (not a valid adapter)."
        // const-string: "Reflection failed, retrying using direct instantiation"
        // const-string: "com.google.ads.mediation.admob.AdMobAdapter"
        // const-string: "com.google.ads.mediation.AdUrlAdapter"
        // const-string: "com.google.android.gms.ads.mediation.customevent.CustomEventAdapter"
        // const-string: "com.google.ads.mediation.customevent.CustomEventAdapter"
        // const-string: ". "
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: com.google.ads.mediation.MediationAdapter
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.ads.mediation.MediationAdapter
        // type-ref: com.google.ads.mediation.NetworkExtras
        // type-ref: com.google.android.gms.internal.ads.zzbwk
        // type-ref: com.google.android.gms.ads.mediation.MediationAdapter
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.ads.mediation.MediationAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.android.gms.ads.mediation.Adapter
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.ads.mediation.Adapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.RemoteException
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.ads.mediation.AdUrlAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbwf
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // type-ref: com.google.ads.mediation.customevent.CustomEventAdapter
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventExtras
        // type-ref: com.google.android.gms.internal.ads.zzbwk
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.RemoteException
        // field-ref: com.google.android.gms.internal.ads.zzbvd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzbvd->zza:java.util.Map
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.ads.mediation.MediationAdapter.getAdditionalParametersType():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbwk.<init>(com.google.ads.mediation.MediationAdapter, com.google.ads.mediation.NetworkExtras):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.Adapter):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: android.os.RemoteException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.ads.mediation.admob.AdMobAdapter.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.ads.mediation.AdUrlAdapter.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbwf.<init>(com.google.android.gms.ads.mediation.MediationAdapter):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.<init>():void
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.getAdditionalParametersType():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbwk.<init>(com.google.ads.mediation.MediationAdapter, com.google.ads.mediation.NetworkExtras):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzj(java.lang.String, java.lang.Throwable):void
        // invoke: android.os.RemoteException.<init>():void
    }
    public final zzc(java.lang.String):boolean {
        // registers=5, insnsUnits=54, instructions=26, tries=1
        // const-string: "Could not load custom event implementation class: "
        // const-string: ", trying Adapter implementation class."
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEvent
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public final zzd(java.lang.String):boolean {
        // registers=5, insnsUnits=54, instructions=26, tries=1
        // const-string: "Could not load custom event implementation class as Adapter: "
        // const-string: ", assuming old custom event implementation."
        // type-ref: com.google.android.gms.ads.mediation.Adapter
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public final zze(java.util.Map):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbvd->zza:java.util.Map
    }
    public final zzf(java.lang.String):com.google.android.gms.internal.ads.zzbxn {
        // registers=4, insnsUnits=37, instructions=19, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzbxr
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.ads.mediation.rtb.RtbAdapter
        // type-ref: com.google.android.gms.internal.ads.zzbxy
        // type-ref: android.os.RemoteException
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.forName(java.lang.String, boolean, java.lang.ClassLoader):java.lang.Class
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbxy.<init>(com.google.android.gms.ads.mediation.rtb.RtbAdapter):void
        // invoke: android.os.RemoteException.<init>():void
    }
}
