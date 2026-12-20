package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class LibraryVersion {
    private static final com.google.android.gms.common.internal.GmsLogger zza;
    private static com.google.android.gms.common.internal.LibraryVersion zzb;
    private java.util.concurrent.ConcurrentHashMap zzc;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "LibraryVersion"
        // const-string: ""
        // type-ref: com.google.android.gms.common.internal.GmsLogger
        // type-ref: com.google.android.gms.common.internal.LibraryVersion
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zza:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzb:com.google.android.gms.common.internal.LibraryVersion
        // invoke: com.google.android.gms.common.internal.GmsLogger.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.internal.LibraryVersion.<init>():void
    }
    protected <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzc:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static getInstance():com.google.android.gms.common.internal.LibraryVersion {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzb:com.google.android.gms.common.internal.LibraryVersion
    }
    public getVersion(java.lang.String):java.lang.String {
        // registers=11, insnsUnits=204, instructions=106, tries=3
        // const-string: "Failed to get app version for libraryName: "
        // const-string: "LibraryVersion"
        // const-string: "Please provide a valid libraryName"
        // const-string: "/%s.properties"
        // const-string: "version"
        // const-string: " version is "
        // const-string: ".properties file is dropped during release process. Failure to read app version is expected during Google internal testing where locally-built libraries are used"
        // const-string: "UNKNOWN"
        // type-ref: java.lang.String
        // type-ref: java.util.Properties
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.common.internal.LibraryVersion
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzc:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzc:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zza:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zza:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zza:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zza:com.google.android.gms.common.internal.GmsLogger
        // field-ref: com.google.android.gms.common.internal.LibraryVersion->zzc:java.util.concurrent.ConcurrentHashMap
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Properties.<init>():void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Class.getResourceAsStream(java.lang.String):java.io.InputStream
        // invoke: java.util.Properties.load(java.io.InputStream):void
        // invoke: java.util.Properties.getProperty(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.GmsLogger.v(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.GmsLogger.w(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.GmsLogger.e(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.internal.GmsLogger.d(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
    }
}
