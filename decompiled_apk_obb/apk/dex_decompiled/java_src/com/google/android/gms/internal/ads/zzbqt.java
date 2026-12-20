package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbqt {
    private final android.content.Context zza;
    private final com.google.android.gms.ads.h5.OnH5AdsEventListener zzb;
    private com.google.android.gms.internal.ads.zzbqp zzc;

    public <init>(android.content.Context, com.google.android.gms.ads.h5.OnH5AdsEventListener):void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // const-string: "Android version must be Lollipop or higher"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzb:com.google.android.gms.ads.h5.OnH5AdsEventListener
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbjl.zza(android.content.Context):void
    }
    public static final zzc(java.lang.String):boolean {
        // registers=5, insnsUnits=94, instructions=49, tries=0
        // const-string: "H5 GMSG exceeds max length"
        // const-string: "gmsg"
        // const-string: "mobileads.google.com"
        // const-string: "/h5ads"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgJ:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgL:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private final zzd():void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbvd
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzc:com.google.android.gms.internal.ads.zzbqp
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zza:android.content.Context
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzb:com.google.android.gms.ads.h5.OnH5AdsEventListener
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzc:com.google.android.gms.internal.ads.zzbqp
        // invoke: com.google.android.gms.internal.ads.zzber.zzb():com.google.android.gms.internal.ads.zzbep
        // invoke: com.google.android.gms.internal.ads.zzbvd.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbep.zzs(android.content.Context, com.google.android.gms.internal.ads.zzbvg, com.google.android.gms.ads.h5.OnH5AdsEventListener):com.google.android.gms.internal.ads.zzbqp
    }
    public final zza(java.lang.String):boolean {
        // registers=4, insnsUnits=28, instructions=16, tries=1
        // const-string: "#007 Could not call remote method."
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzc:com.google.android.gms.internal.ads.zzbqp
        // invoke: com.google.android.gms.internal.ads.zzbqt.zzc(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzbqt.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzbqp.zze(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=37, instructions=19, tries=1
        // const-string: "#007 Could not call remote method."
        // type-ref: java.lang.Boolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgJ:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbqt->zzc:com.google.android.gms.internal.ads.zzbqp
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.android.gms.internal.ads.zzbqt.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzbqp.zzf():void
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzl(java.lang.String, java.lang.Throwable):void
    }
}
