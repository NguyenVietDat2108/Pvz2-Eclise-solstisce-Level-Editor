package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzlj extends com.google.android.gms.internal.ads.zzag {
    private final android.content.res.Resources zza;
    private final java.lang.String zzb;
    private android.net.Uri zzc;
    private android.content.res.AssetFileDescriptor zzd;
    private java.io.InputStream zze;
    private long zzf;
    private boolean zzg;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlj->zza:android.content.res.Resources
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzb:java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    public static buildRawResourceUri(int):android.net.Uri {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "rawresource:///"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public final zzg(byte[], int, int):int {
        // registers=13, insnsUnits=80, instructions=45, tries=1
        // const-string: "End of stream reached having not read sufficient data."
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: java.io.EOFException
        // type-ref: com.google.android.gms.internal.ads.zzli
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.io.InputStream.read(byte[], int, int):int
        // invoke: java.io.EOFException.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=16, insnsUnits=390, instructions=201, tries=5
        // const-string: "rawresource"
        // const-string: "android.resource"
        // const-string: "\\d+"
        // const-string: "/"
        // const-string: ""
        // const-string: ":"
        // const-string: "raw"
        // const-string: "Resource not found."
        // const-string: "URI must either use scheme rawresource or android.resource"
        // const-string: "Resource is compressed: "
        // const-string: "Resource identifier must be an integer."
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: java.io.FileInputStream
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzak
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlj->zza:android.content.res.Resources
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzlj->zza:android.content.res.Resources
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzf:long
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getPathSegments():java.util.List
        // invoke: java.util.List.size():int
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: android.net.Uri.getLastPathSegment():java.lang.String
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: android.content.res.Resources.openRawResourceFd(int):android.content.res.AssetFileDescriptor
        // invoke: android.content.res.AssetFileDescriptor.getLength():long
        // invoke: android.content.res.AssetFileDescriptor.getFileDescriptor():java.io.FileDescriptor
        // invoke: java.io.FileInputStream.<init>(java.io.FileDescriptor):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: android.content.res.AssetFileDescriptor.getStartOffset():long
        // invoke: java.io.FileInputStream.skip(long):long
        // invoke: java.io.FileInputStream.getChannel():java.nio.channels.FileChannel
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.size():long
        // invoke: java.nio.channels.FileChannel.position():long
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzc:android.net.Uri
    }
    public final zzj():void {
        // registers=6, insnsUnits=107, instructions=58, tries=6
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // type-ref: com.google.android.gms.internal.ads.zzli
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzc:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzlj->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzlj->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zze:java.io.InputStream
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzd:android.content.res.AssetFileDescriptor
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzlj->zzg:boolean
        // invoke: java.io.InputStream.close():void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: android.content.res.AssetFileDescriptor.close():void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
        // invoke: com.google.android.gms.internal.ads.zzli.<init>(java.lang.String, java.lang.Throwable, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
