package com.google.android.gms.ads.nativead;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface NativeCustomFormatAd {
    public static final java.lang.String ASSET_NAME_VIDEO;

    public abstract destroy():void {
    }
    public abstract getAvailableAssetNames():java.util.List {
    }
    public abstract getCustomFormatId():java.lang.String {
    }
    public abstract getDisplayOpenMeasurement():com.google.android.gms.ads.nativead.NativeCustomFormatAd$DisplayOpenMeasurement {
    }
    public abstract getImage(java.lang.String):com.google.android.gms.ads.nativead.NativeAd$Image {
    }
    public abstract getText(java.lang.String):java.lang.CharSequence {
    }
    public abstract getVideoController():com.google.android.gms.ads.VideoController {
    }
    public abstract getVideoMediaView():com.google.android.gms.ads.nativead.MediaView {
    }
    public abstract performClick(java.lang.String):void {
    }
    public abstract recordImpression():void {
    }
}
