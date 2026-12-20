package com.google.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final enum AdRequest$ErrorCode extends java.lang.Enum {
    public static final enum com.google.ads.AdRequest$ErrorCode INTERNAL_ERROR;
    public static final enum com.google.ads.AdRequest$ErrorCode INVALID_REQUEST;
    public static final enum com.google.ads.AdRequest$ErrorCode NETWORK_ERROR;
    public static final enum com.google.ads.AdRequest$ErrorCode NO_FILL;
    private static final com.google.ads.AdRequest$ErrorCode[] zzb;
    private final java.lang.String zza;

    static <clinit>():void {
        // registers=10, insnsUnits=62, instructions=32, tries=0
        // const-string: "INVALID_REQUEST"
        // const-string: "Invalid Ad request."
        // const-string: "NO_FILL"
        // const-string: "Ad request successful, but no ad returned due to lack of ad inventory."
        // const-string: "NETWORK_ERROR"
        // const-string: "A network error occurred."
        // const-string: "INTERNAL_ERROR"
        // const-string: "There was an internal error."
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // type-ref: com.google.ads.AdRequest$ErrorCode[]
        // field-ref: com.google.ads.AdRequest$ErrorCode->INVALID_REQUEST:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.AdRequest$ErrorCode->NO_FILL:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.AdRequest$ErrorCode->NETWORK_ERROR:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.AdRequest$ErrorCode->INTERNAL_ERROR:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.AdRequest$ErrorCode->zzb:com.google.ads.AdRequest$ErrorCode[]
        // invoke: com.google.ads.AdRequest$ErrorCode.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.google.ads.AdRequest$ErrorCode.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.google.ads.AdRequest$ErrorCode.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.google.ads.AdRequest$ErrorCode.<init>(java.lang.String, int, java.lang.String):void
    }
    private <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.ads.AdRequest$ErrorCode->zza:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static valueOf(java.lang.String):com.google.ads.AdRequest$ErrorCode {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // type-ref: com.google.ads.AdRequest$ErrorCode
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.ads.AdRequest$ErrorCode[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.ads.AdRequest$ErrorCode[]
        // field-ref: com.google.ads.AdRequest$ErrorCode->zzb:com.google.ads.AdRequest$ErrorCode[]
        // invoke: com.google.ads.AdRequest$ErrorCode[].clone():java.lang.Object
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.AdRequest$ErrorCode->zza:java.lang.String
    }
}
