package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzzn {
    private static final java.lang.String zza;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    protected static zzb(java.lang.String):java.util.HashMap {
        // registers=3, insnsUnits=41, instructions=21, tries=1
        // const-string: "decode object failure"
        // type-ref: java.io.ByteArrayInputStream
        // type-ref: java.io.ObjectInputStream
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzzn->zza:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: android.util.Base64.decode(byte[], int):byte[]
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ObjectInputStream.<init>(java.io.InputStream):void
        // invoke: java.io.ObjectInputStream.readObject():java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=32, instructions=16, tries=1
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.ObjectOutputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.io.ObjectOutputStream.<init>(java.io.OutputStream):void
        // invoke: com.google.android.gms.internal.ads.zzzn.zza():java.util.HashMap
        // invoke: java.io.ObjectOutputStream.writeObject(java.lang.Object):void
        // invoke: java.io.ObjectOutputStream.close():void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    protected abstract zza():java.util.HashMap {
    }
}
