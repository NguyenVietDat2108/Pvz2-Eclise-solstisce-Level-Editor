package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
public final class zzig {
    public static zza(java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=66, instructions=35, tries=4
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.io.ByteArrayInputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ObjectInputStream.close():void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ObjectInputStream.close():void
    }
    public static zzb(java.lang.String, java.lang.String[], java.lang.String[]):java.lang.String {
        // registers=6, insnsUnits=38, instructions=22, tries=0
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static zzc(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // const-string: "google_app_id"
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfn.zza(android.content.Context):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfn.zzb(java.lang.String, android.content.res.Resources, java.lang.String):java.lang.String
    }
}
