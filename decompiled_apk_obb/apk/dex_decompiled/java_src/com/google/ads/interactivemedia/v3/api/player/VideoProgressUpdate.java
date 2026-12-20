package com.google.ads.interactivemedia.v3.api.player;
// SourceFile: IMASDK from classes.dex
public final class VideoProgressUpdate {
    public static final com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate VIDEO_TIME_NOT_READY;
    private float currentTime;
    private float duration;

    static <clinit>():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->VIDEO_TIME_NOT_READY:com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.<init>(long, long):void
    }
    public <init>(long, long):void {
        // registers=5, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=52, instructions=30, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public getCurrentTime():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
    }
    public getDuration():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
    }
    public hashCode():int {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.obf.ix.a(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "VideoProgressUpdate [currentTime="
        // const-string: ", duration="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->currentTime:float
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->duration:float
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
