package com.google.android.gms.games.video;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class VideoConfiguration$Builder {
    private int zzsu;
    private int zztd;
    private boolean zzte;
    private boolean zztf;
    private boolean zztg;

    public <init>(int, int):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztd:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zzsu:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztf:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztg:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zzte:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final build():com.google.android.gms.games.video.VideoConfiguration {
        // registers=8, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.games.video.VideoConfiguration
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztd:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zzsu:int
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zzte:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztf:boolean
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztg:boolean
        // invoke: com.google.android.gms.games.video.VideoConfiguration.<init>(int, int, boolean, boolean, boolean):void
    }
    public final setCameraEnabled(boolean):com.google.android.gms.games.video.VideoConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztf:boolean
    }
    public final setCaptureMode(int):com.google.android.gms.games.video.VideoConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zzsu:int
    }
    public final setMicEnabled(boolean):com.google.android.gms.games.video.VideoConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztg:boolean
    }
    public final setQualityLevel(int):com.google.android.gms.games.video.VideoConfiguration$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.video.VideoConfiguration$Builder->zztd:int
    }
}
