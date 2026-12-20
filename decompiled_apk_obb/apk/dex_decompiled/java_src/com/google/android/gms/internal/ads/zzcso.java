package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcso implements com.google.android.gms.internal.ads.zzcsc {
    private final com.google.android.gms.internal.ads.zzezy zza;

    public <init>(com.google.android.gms.internal.ads.zzezy):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcso->zza:com.google.android.gms.internal.ads.zzezy
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.util.Map):void {
        // registers=3, insnsUnits=33, instructions=17, tries=1
        // const-string: "render_in_browser"
        // const-string: "Invalid render_in_browser state"
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzcso->zza:com.google.android.gms.internal.ads.zzezy
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzezy.zza(boolean):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
