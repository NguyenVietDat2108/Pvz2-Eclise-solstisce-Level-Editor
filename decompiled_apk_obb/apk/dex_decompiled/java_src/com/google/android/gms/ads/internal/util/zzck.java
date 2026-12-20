package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzck {
    private static final java.util.Map zza;
    private static java.util.List zzb;
    private static final java.lang.Object zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zza:java.util.Map
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzc:java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public static zza(java.lang.String):java.util.List {
        // registers=15, insnsUnits=342, instructions=175, tries=8
        // const-string: "codecName"
        // const-string: "profileLevels"
        // const-string: "bitRatesBps"
        // const-string: "widthAlignment"
        // const-string: "heightAlignment"
        // const-string: "frameRates"
        // const-string: "widths"
        // const-string: "heights"
        // const-string: "instancesLimit"
        // const-string: "error"
        // type-ref: java.util.List
        // type-ref: android.media.MediaCodecList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: android.media.MediaCodecInfo
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Integer[]
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzc:java.lang.Object
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zza:java.util.Map
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzb:java.util.List
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzb:java.util.List
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zzb:java.util.List
        // field-ref: android.media.MediaCodecInfo$CodecCapabilities->profileLevels:android.media.MediaCodecInfo$CodecProfileLevel[]
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->profile:int
        // field-ref: android.media.MediaCodecInfo$CodecProfileLevel->level:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zza:java.util.Map
        // field-ref: com.google.android.gms.ads.internal.util.zzck->zza:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfos():android.media.MediaCodecInfo[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: android.media.MediaCodecList.getCodecCount():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfoAt(int):android.media.MediaCodecInfo
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.media.MediaCodecInfo.isEncoder():boolean
        // invoke: android.media.MediaCodecInfo.getSupportedTypes():java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.media.MediaCodecInfo.getName():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo.getCapabilitiesForType(java.lang.String):android.media.MediaCodecInfo$CodecCapabilities
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getVideoCapabilities():android.media.MediaCodecInfo$VideoCapabilities
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getBitrateRange():android.util.Range
        // invoke: com.google.android.gms.ads.internal.util.zzck.zzb(android.util.Range):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getWidthAlignment():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getHeightAlignment():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getSupportedFrameRates():android.util.Range
        // invoke: com.google.android.gms.ads.internal.util.zzck.zzb(android.util.Range):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getSupportedWidths():android.util.Range
        // invoke: com.google.android.gms.ads.internal.util.zzck.zzb(android.util.Range):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$VideoCapabilities.getSupportedHeights():android.util.Range
        // invoke: com.google.android.gms.ads.internal.util.zzck.zzb(android.util.Range):java.lang.Integer[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.getMaxSupportedInstances():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static zzb(android.util.Range):java.lang.Integer[] {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Integer[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // invoke: android.util.Range.getLower():java.lang.Comparable
        // invoke: android.util.Range.getUpper():java.lang.Comparable
    }
}
