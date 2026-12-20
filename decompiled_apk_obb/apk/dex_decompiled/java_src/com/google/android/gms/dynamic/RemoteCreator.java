package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class RemoteCreator {
    private final java.lang.String zza;
    private java.lang.Object zzb;

    protected <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.RemoteCreator->zza:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    protected abstract getRemoteCreator(android.os.IBinder):java.lang.Object {
    }
    protected final getRemoteCreatorInstance(android.content.Context):java.lang.Object {
        // registers=4, insnsUnits=74, instructions=39, tries=1
        // const-string: "Could not access creator."
        // const-string: "Could not instantiate creator."
        // const-string: "Could not load creator class."
        // const-string: "Could not get remote context."
        // type-ref: android.os.IBinder
        // type-ref: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException
        // type-ref: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException
        // type-ref: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException
        // type-ref: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException
        // field-ref: com.google.android.gms.dynamic.RemoteCreator->zzb:java.lang.Object
        // field-ref: com.google.android.gms.dynamic.RemoteCreator->zza:java.lang.String
        // field-ref: com.google.android.gms.dynamic.RemoteCreator->zzb:java.lang.Object
        // field-ref: com.google.android.gms.dynamic.RemoteCreator->zzb:java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: com.google.android.gms.dynamic.RemoteCreator.getRemoteCreator(android.os.IBinder):java.lang.Object
        // invoke: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.dynamic.RemoteCreator$RemoteCreatorException.<init>(java.lang.String):void
    }
}
