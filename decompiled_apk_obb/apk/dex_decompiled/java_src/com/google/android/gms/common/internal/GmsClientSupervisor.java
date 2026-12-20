package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public abstract class GmsClientSupervisor {
    private static int zza;
    private static final java.lang.Object zzb;
    private static com.google.android.gms.common.internal.GmsClientSupervisor zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zzb:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getDefaultBindFlags():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zza:int
    }
    public static getInstance(android.content.Context):com.google.android.gms.common.internal.GmsClientSupervisor {
        // registers=3, insnsUnits=25, instructions=15, tries=2
        // type-ref: com.google.android.gms.common.internal.zzq
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zzb:java.lang.Object
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zzc:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zzc:com.google.android.gms.common.internal.GmsClientSupervisor
        // field-ref: com.google.android.gms.common.internal.GmsClientSupervisor->zzc:com.google.android.gms.common.internal.GmsClientSupervisor
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.common.internal.zzq.<init>(android.content.Context):void
    }
    public bindService(android.content.ComponentName, android.content.ServiceConnection, java.lang.String):boolean {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.google.android.gms.common.internal.zzm
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.zzm.<init>(android.content.ComponentName, int):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzb(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):boolean
    }
    public bindService(java.lang.String, android.content.ServiceConnection, java.lang.String):boolean {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // const-string: "com.google.android.gms"
        // type-ref: com.google.android.gms.common.internal.zzm
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.zzm.<init>(java.lang.String, java.lang.String, int):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzb(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):boolean
    }
    public unbindService(android.content.ComponentName, android.content.ServiceConnection, java.lang.String):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.internal.zzm
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.zzm.<init>(android.content.ComponentName, int):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzc(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):void
    }
    public unbindService(java.lang.String, android.content.ServiceConnection, java.lang.String):void {
        // registers=7, insnsUnits=15, instructions=7, tries=0
        // const-string: "com.google.android.gms"
        // type-ref: com.google.android.gms.common.internal.zzm
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.getDefaultBindFlags():int
        // invoke: com.google.android.gms.common.internal.zzm.<init>(java.lang.String, java.lang.String, int):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzc(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):void
    }
    public final zza(java.lang.String, java.lang.String, int, android.content.ServiceConnection, java.lang.String, boolean):void {
        // registers=8, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.zzm
        // invoke: com.google.android.gms.common.internal.zzm.<init>(java.lang.String, java.lang.String, int, boolean):void
        // invoke: com.google.android.gms.common.internal.GmsClientSupervisor.zzc(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):void
    }
    protected abstract zzb(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):boolean {
    }
    protected abstract zzc(com.google.android.gms.common.internal.zzm, android.content.ServiceConnection, java.lang.String):void {
    }
}
