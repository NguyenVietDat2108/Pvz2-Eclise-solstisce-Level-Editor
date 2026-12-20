package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzpy {
    private static final java.lang.String[] zza;
    private static final java.lang.String[] zzb;
    private static final java.lang.String[] zzc;

    static <clinit>():void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // const-string: "Camera:MotionPhoto"
        // const-string: "GCamera:MotionPhoto"
        // const-string: "Camera:MicroVideo"
        // const-string: "GCamera:MicroVideo"
        // const-string: "Camera:MotionPhotoPresentationTimestampUs"
        // const-string: "GCamera:MotionPhotoPresentationTimestampUs"
        // const-string: "Camera:MicroVideoPresentationTimestampUs"
        // const-string: "GCamera:MicroVideoPresentationTimestampUs"
        // const-string: "Camera:MicroVideoOffset"
        // const-string: "GCamera:MicroVideoOffset"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzpy->zza:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzpy->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzpy->zzc:java.lang.String[]
    }
    public static zza(java.lang.String):com.google.android.gms.internal.ads.zzpu {
        // registers=23, insnsUnits=229, instructions=121, tries=1
        // const-string: "x:xmpmeta"
        // const-string: "rdf:Description"
        // const-string: "image/jpeg"
        // const-string: "Primary"
        // const-string: "video/mp4"
        // const-string: "MotionPhoto"
        // const-string: "Container:Directory"
        // const-string: "Container"
        // const-string: "Item"
        // const-string: "GContainer:Directory"
        // const-string: "GContainer"
        // const-string: "GContainerItem"
        // const-string: "Couldn't find xmp metadata"
        // const-string: "MotionPhotoXmpParser"
        // const-string: "Ignoring unexpected XMP metadata"
        // type-ref: java.io.StringReader
        // type-ref: com.google.android.gms.internal.ads.zzpt
        // type-ref: com.google.android.gms.internal.ads.zzpt
        // type-ref: com.google.android.gms.internal.ads.zzpu
        // field-ref: com.google.android.gms.internal.ads.zzpy->zza:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzpy->zzb:java.lang.String[]
        // field-ref: com.google.android.gms.internal.ads.zzpy->zzc:java.lang.String[]
        // invoke: org.xmlpull.v1.XmlPullParserFactory.newInstance():org.xmlpull.v1.XmlPullParserFactory
        // invoke: org.xmlpull.v1.XmlPullParserFactory.newPullParser():org.xmlpull.v1.XmlPullParser
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: org.xmlpull.v1.XmlPullParser.setInput(java.io.Reader):void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: com.google.android.gms.internal.ads.zzamr.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzi():com.google.android.gms.internal.ads.zzfoj
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: com.google.android.gms.internal.ads.zzamr.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzpt.<init>(java.lang.String, java.lang.String, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzpt.<init>(java.lang.String, java.lang.String, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzk(java.lang.Object, java.lang.Object):com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzi():com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzamr.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzpy.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzamr.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzpy.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzamr.zza(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzpu.<init>(long, java.util.List):void
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private static zzb(org.xmlpull.v1.XmlPullParser, java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzfoj {
        // registers=16, insnsUnits=115, instructions=61, tries=0
        // const-string: ":Item"
        // const-string: ":Directory"
        // const-string: ":Mime"
        // const-string: ":Semantic"
        // const-string: ":Length"
        // const-string: ":Padding"
        // type-ref: com.google.android.gms.internal.ads.zzpt
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzu():com.google.android.gms.internal.ads.zzfog
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: com.google.android.gms.internal.ads.zzamr.zzb(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzamr.zzc(org.xmlpull.v1.XmlPullParser, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzpt.<init>(java.lang.String, java.lang.String, long, long):void
        // invoke: com.google.android.gms.internal.ads.zzfog.zze(java.lang.Object):com.google.android.gms.internal.ads.zzfog
        // invoke: com.google.android.gms.internal.ads.zzfoj.zzi():com.google.android.gms.internal.ads.zzfoj
        // invoke: com.google.android.gms.internal.ads.zzamr.zza(org.xmlpull.v1.XmlPullParser, java.lang.String):boolean
        // invoke: com.google.android.gms.internal.ads.zzfog.zzf():com.google.android.gms.internal.ads.zzfoj
    }
}
