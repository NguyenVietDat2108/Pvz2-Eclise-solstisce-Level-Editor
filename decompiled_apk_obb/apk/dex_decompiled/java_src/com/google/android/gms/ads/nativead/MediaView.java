package com.google.android.gms.ads.nativead;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MediaView extends android.widget.FrameLayout {
    private com.google.android.gms.ads.MediaContent zza;
    private boolean zzb;
    private com.google.android.gms.internal.ads.zzbls zzc;
    private android.widget.ImageView$ScaleType zzd;
    private boolean zze;
    private com.google.android.gms.internal.ads.zzblu zzf;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int, int):void
    }
    public setImageScaleType(android.widget.ImageView$ScaleType):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zze:boolean
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzd:android.widget.ImageView$ScaleType
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzf:com.google.android.gms.internal.ads.zzblu
        // invoke: com.google.android.gms.internal.ads.zzblu.zza(android.widget.ImageView$ScaleType):void
    }
    public setMediaContent(com.google.android.gms.ads.MediaContent):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzb:boolean
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zza:com.google.android.gms.ads.MediaContent
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzc:com.google.android.gms.internal.ads.zzbls
        // invoke: com.google.android.gms.internal.ads.zzbls.zza(com.google.android.gms.ads.MediaContent):void
    }
    protected final zza(com.google.android.gms.internal.ads.zzbls):void {
        // registers=3, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzc:com.google.android.gms.internal.ads.zzbls
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzb:boolean
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zza:com.google.android.gms.ads.MediaContent
        // invoke: com.google.android.gms.internal.ads.zzbls.zza(com.google.android.gms.ads.MediaContent):void
    }
    protected final zzb(com.google.android.gms.internal.ads.zzblu):void {
        // registers=3, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzf:com.google.android.gms.internal.ads.zzblu
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zze:boolean
        // field-ref: com.google.android.gms.ads.nativead.MediaView->zzd:android.widget.ImageView$ScaleType
        // invoke: com.google.android.gms.internal.ads.zzblu.zza(android.widget.ImageView$ScaleType):void
    }
}
