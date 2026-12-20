package com.google.android.gms.ads.mediation;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public abstract class UnifiedNativeAdMapper {
    private java.lang.String zza;
    private java.util.List zzb;
    private java.lang.String zzc;
    private com.google.android.gms.ads.formats.NativeAd$Image zzd;
    private java.lang.String zze;
    private java.lang.String zzf;
    private java.lang.Double zzg;
    private java.lang.String zzh;
    private java.lang.String zzi;
    private com.google.android.gms.ads.VideoController zzj;
    private boolean zzk;
    private android.view.View zzl;
    private android.view.View zzm;
    private java.lang.Object zzn;
    private android.os.Bundle zzo;
    private boolean zzp;
    private boolean zzq;
    private float zzr;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzo:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    public getAdChoicesContent():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzl:android.view.View
    }
    public final getAdvertiser():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzf:java.lang.String
    }
    public final getBody():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzc:java.lang.String
    }
    public final getCallToAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zze:java.lang.String
    }
    public getCurrentTime():float {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDuration():float {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final getExtras():android.os.Bundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzo:android.os.Bundle
    }
    public final getHeadline():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zza:java.lang.String
    }
    public final getIcon():com.google.android.gms.ads.formats.NativeAd$Image {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzd:com.google.android.gms.ads.formats.NativeAd$Image
    }
    public final getImages():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzb:java.util.List
    }
    public getMediaContentAspectRatio():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzr:float
    }
    public final getOverrideClickHandling():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzq:boolean
    }
    public final getOverrideImpressionRecording():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzp:boolean
    }
    public final getPrice():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzi:java.lang.String
    }
    public final getStarRating():java.lang.Double {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzg:java.lang.Double
    }
    public final getStore():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzh:java.lang.String
    }
    public handleClick(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public hasVideoContent():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzk:boolean
    }
    public recordImpression():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public setAdChoicesContent(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzl:android.view.View
    }
    public final setAdvertiser(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzf:java.lang.String
    }
    public final setBody(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzc:java.lang.String
    }
    public final setCallToAction(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zze:java.lang.String
    }
    public final setExtras(android.os.Bundle):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzo:android.os.Bundle
    }
    public setHasVideoContent(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzk:boolean
    }
    public final setHeadline(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zza:java.lang.String
    }
    public final setIcon(com.google.android.gms.ads.formats.NativeAd$Image):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzd:com.google.android.gms.ads.formats.NativeAd$Image
    }
    public final setImages(java.util.List):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzb:java.util.List
    }
    public setMediaContentAspectRatio(float):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzr:float
    }
    public setMediaView(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzm:android.view.View
    }
    public final setOverrideClickHandling(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzq:boolean
    }
    public final setOverrideImpressionRecording(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzp:boolean
    }
    public final setPrice(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzi:java.lang.String
    }
    public final setStarRating(java.lang.Double):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzg:java.lang.Double
    }
    public final setStore(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzh:java.lang.String
    }
    public trackViews(android.view.View, java.util.Map, java.util.Map):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public untrackView(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final zza(com.google.android.gms.ads.VideoController):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzj:com.google.android.gms.ads.VideoController
    }
    public final zzb(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzn:java.lang.Object
    }
    public final zzc():com.google.android.gms.ads.VideoController {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzj:com.google.android.gms.ads.VideoController
    }
    public final zzd():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzm:android.view.View
    }
    public final zze():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.mediation.UnifiedNativeAdMapper->zzn:java.lang.Object
    }
}
