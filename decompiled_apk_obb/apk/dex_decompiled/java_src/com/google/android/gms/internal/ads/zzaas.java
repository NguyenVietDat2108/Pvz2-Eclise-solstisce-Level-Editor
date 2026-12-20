package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaas {
    private static final java.lang.String[] zzc;
    private final java.lang.String zza;
    private final java.lang.String[] zzb;
    private final com.google.android.gms.internal.ads.zzaao zzd;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "/aclk"
        // const-string: "/pcs/click"
        // const-string: "/dbm/clk"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzc:java.lang.String[]
    }
    public <init>(com.google.android.gms.internal.ads.zzaao):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "ad.doubleclick.net"
        // const-string: ".doubleclick.net"
        // const-string: ".googleadservices.com"
        // const-string: ".googlesyndication.com"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzaas->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzd:com.google.android.gms.internal.ads.zzaao
        // invoke: java.lang.Object.<init>():void
    }
    private final zzg(android.net.Uri, java.lang.String):android.net.Uri {
        // registers=11, insnsUnits=250, instructions=119, tries=3
        // const-string: "ms"
        // const-string: "="
        // const-string: "dc_ms="
        // const-string: "dc_ms"
        // const-string: ";adurl"
        // const-string: ";"
        // const-string: "Parameter already exists: dc_ms"
        // const-string: "&adurl"
        // const-string: "?adurl"
        // const-string: "&"
        // const-string: "Query parameter already exists: ms"
        // const-string: "Provided Uri is not in a valid state"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzaat
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.internal.ads.zzaat
        // type-ref: com.google.android.gms.internal.ads.zzaat
        // field-ref: com.google.android.gms.internal.ads.zzaas->zza:java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getEncodedPath():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzaat.<init>(java.lang.String):void
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.indexOf(java.lang.String):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.buildUpon():android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzaat.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaat.<init>(java.lang.String):void
    }
    public final zza(android.net.Uri):boolean {
        // registers=6, insnsUnits=28, instructions=17, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzb:java.lang.String[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
    public final zzb():com.google.android.gms.internal.ads.zzaao {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzd:com.google.android.gms.internal.ads.zzaao
    }
    public final zzc(android.net.Uri, android.content.Context):android.net.Uri {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzd:com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzaao.zzp(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaas.zzg(android.net.Uri, java.lang.String):android.net.Uri
    }
    public final zzd(android.view.MotionEvent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzd:com.google.android.gms.internal.ads.zzaao
        // invoke: com.google.android.gms.internal.ads.zzaao.zzj(android.view.MotionEvent):void
    }
    public final zze(android.net.Uri, android.content.Context, android.view.View, android.app.Activity):android.net.Uri {
        // registers=7, insnsUnits=25, instructions=13, tries=1
        // const-string: "ai"
        // const-string: "Provided Uri is not in a valid state"
        // type-ref: com.google.android.gms.internal.ads.zzaat
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzd:com.google.android.gms.internal.ads.zzaao
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaao.zzl(android.content.Context, java.lang.String, android.view.View, android.app.Activity):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaas.zzg(android.net.Uri, java.lang.String):android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzaat.<init>(java.lang.String):void
    }
    public final zzf(android.net.Uri):boolean {
        // registers=7, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaas->zzc:java.lang.String[]
        // invoke: com.google.android.gms.internal.ads.zzaas.zza(android.net.Uri):boolean
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
    }
}
