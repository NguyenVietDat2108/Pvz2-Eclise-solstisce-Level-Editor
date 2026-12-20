package com.google.android.gms.ads.search;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class DynamicHeightSearchAdRequest$Builder {
    private final com.google.android.gms.ads.search.zzb zza;
    private final android.os.Bundle zzb;

    public <init>():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.ads.search.zzb
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.search.zzb.<init>():void
        // invoke: android.os.Bundle.<init>():void
    }
    static zza(com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder):com.google.android.gms.ads.search.zzb {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
    }
    public addCustomEventExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // invoke: com.google.android.gms.ads.search.zzb.zze(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.search.zzb
    }
    public addNetworkExtras(com.google.android.gms.ads.mediation.NetworkExtras):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // invoke: com.google.android.gms.ads.search.zzb.zzc(com.google.android.gms.ads.mediation.NetworkExtras):com.google.android.gms.ads.search.zzb
    }
    public addNetworkExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // invoke: com.google.android.gms.ads.search.zzb.zzd(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.search.zzb
    }
    public build():com.google.android.gms.ads.search.DynamicHeightSearchAdRequest {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // type-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: com.google.android.gms.ads.search.zzb.zzd(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.search.zzb
        // invoke: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest.<init>(com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder, com.google.android.gms.ads.search.zza):void
    }
    public setAdBorderSelectors(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_adBorderSelectors"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setAdTest(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // const-string: "off"
        // const-string: "on"
        // const-string: "csa_adtest"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setAdjustableLineHeight(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_adjustableLineHeight"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setAdvancedOptionValue(java.lang.String, java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setAttributionSpacingBelow(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_attributionSpacingBelow"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setBorderSelections(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_borderSelections"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setChannel(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_channel"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorAdBorder(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorAdBorder"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorAdSeparator(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorAdSeparator"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorAnnotation(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorAnnotation"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorAttribution(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorAttribution"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorBackground(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorBackground"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorBorder(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorBorder"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorDomainLink(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorDomainLink"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorText(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorText"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setColorTitleLink(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorTitleLink"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setCssWidth(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_width"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setDetailedAttribution(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_detailedAttribution"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontFamily(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_fontFamily"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontFamilyAttribution(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_fontFamilyAttribution"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontSizeAnnotation(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeAnnotation"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontSizeAttribution(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeAttribution"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontSizeDescription(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeDescription"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontSizeDomainLink(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeDomainLink"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setFontSizeTitle(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeTitle"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setHostLanguage(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_hl"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsClickToCallEnabled(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_clickToCall"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsLocationEnabled(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_location"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsPlusOnesEnabled(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_plusOnes"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsSellerRatingsEnabled(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_sellerRatings"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsSiteLinksEnabled(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_siteLinks"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsTitleBold(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_titleBold"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setIsTitleUnderlined(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // const-string: "csa_noTitleUnderline"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setLocationColor(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_colorLocation"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setLocationFontSize(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_fontSizeLocation"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setLongerHeadlines(boolean):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_longerHeadlines"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setNumber(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_number"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setPage(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_adPage"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setQuery(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zza:com.google.android.gms.ads.search.zzb
        // invoke: com.google.android.gms.ads.search.zzb.zzf(java.lang.String):com.google.android.gms.ads.search.zzb
    }
    public setStyleId(java.lang.String):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "csa_styleId"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public setVerticalSpacing(int):com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "csa_verticalSpacing"
        // field-ref: com.google.android.gms.ads.search.DynamicHeightSearchAdRequest$Builder->zzb:android.os.Bundle
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
}
