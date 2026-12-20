package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class AdRequest$Builder {
    protected final com.google.android.gms.internal.ads.zzbhi zza;

    public <init>():void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "B3EEABB8EE11C2BE770B684D95219ECB"
        // type-ref: com.google.android.gms.internal.ads.zzbhi
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbhi.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzw(java.lang.String):void
    }
    public addCustomEventExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.AdRequest$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzv(java.lang.Class, android.os.Bundle):void
    }
    public addKeyword(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzs(java.lang.String):void
    }
    public addNetworkExtras(com.google.android.gms.ads.mediation.NetworkExtras):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzt(com.google.android.gms.ads.mediation.NetworkExtras):void
    }
    public addNetworkExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.AdRequest$Builder {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "_emulatorLiveAds"
        // const-string: "B3EEABB8EE11C2BE770B684D95219ECB"
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzu(java.lang.Class, android.os.Bundle):void
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzx(java.lang.String):void
    }
    public build():com.google.android.gms.ads.AdRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.AdRequest
        // invoke: com.google.android.gms.ads.AdRequest.<init>(com.google.android.gms.ads.AdRequest$Builder):void
    }
    public setAdInfo(com.google.android.gms.ads.query.AdInfo):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzJ(com.google.android.gms.ads.query.AdInfo):void
    }
    public setAdString(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzK(java.lang.String):void
    }
    public setContentUrl(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=7, insnsUnits=53, instructions=28, tries=0
        // const-string: "Content URL must be non-null."
        // const-string: "Content URL must be non-empty."
        // const-string: "Content URL must not exceed %d in length.  Provided length was %d."
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzz(java.lang.String):void
    }
    public setHttpTimeoutMillis(int):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzL(int):void
    }
    public setLocation(android.location.Location):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzC(android.location.Location):void
    }
    public setNeighboringContentUrls(java.util.List):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "neighboring content URLs list should not be null"
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzA(java.util.List):void
    }
    public setRequestAgent(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzE(java.lang.String):void
    }
    public final zza(java.lang.String):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzw(java.lang.String):void
    }
    public final zzb(java.util.Date):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzy(java.util.Date):void
    }
    public final zzc(int):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzB(int):void
    }
    public final zzd(boolean):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzF(boolean):void
    }
    public final zze(boolean):com.google.android.gms.ads.AdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdRequest$Builder->zza:com.google.android.gms.internal.ads.zzbhi
        // invoke: com.google.android.gms.internal.ads.zzbhi.zzI(boolean):void
    }
}
