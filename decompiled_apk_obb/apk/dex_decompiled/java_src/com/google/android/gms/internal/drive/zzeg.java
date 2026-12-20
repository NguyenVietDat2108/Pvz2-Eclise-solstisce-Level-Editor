package com.google.android.gms.internal.drive;
// from classes2.dex
final class zzeg extends com.google.android.gms.internal.drive.zzir {
    private final android.content.Context zzgw;

    private <init>(android.os.Looper, android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.drive.zzeg->zzgw:android.content.Context
        // invoke: com.google.android.gms.internal.drive.zzir.<init>(android.os.Looper):void
    }
    <init>(android.os.Looper, android.content.Context, com.google.android.gms.internal.drive.zzef):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.drive.zzeg.<init>(android.os.Looper, android.content.Context):void
    }
    public final handleMessage(android.os.Message):void {
        // registers=8, insnsUnits=147, instructions=74, tries=0
        // const-string: "EventCallback"
        // const-string: "Don't know how to handle this event in context %s"
        // const-string: "Unexpected event: %s"
        // type-ref: java.lang.Object[]
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.drive.events.zzi
        // type-ref: com.google.android.gms.drive.events.DriveEvent
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.drive.events.zzr
        // type-ref: com.google.android.gms.internal.drive.zze
        // type-ref: com.google.android.gms.drive.events.zzl
        // type-ref: com.google.android.gms.drive.events.zzd
        // type-ref: com.google.android.gms.drive.events.zzb
        // type-ref: com.google.android.gms.drive.events.zzq
        // type-ref: com.google.android.gms.drive.events.zzo
        // type-ref: com.google.android.gms.drive.MetadataBuffer
        // type-ref: com.google.android.gms.internal.drive.zzeh
        // type-ref: com.google.android.gms.drive.events.CompletionListener
        // type-ref: com.google.android.gms.drive.events.CompletionEvent
        // type-ref: com.google.android.gms.drive.events.ChangeListener
        // type-ref: com.google.android.gms.drive.events.ChangeEvent
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.internal.drive.zzeg->zzgw:android.content.Context
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: com.google.android.gms.internal.drive.zzee.zzai():com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.efmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.drive.events.DriveEvent.getType():int
        // invoke: com.google.android.gms.internal.drive.zzee.zzai():com.google.android.gms.common.internal.GmsLogger
        // invoke: com.google.android.gms.common.internal.GmsLogger.wfmt(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.drive.events.zzr.zzac():com.google.android.gms.internal.drive.zzh
        // invoke: com.google.android.gms.internal.drive.zze.<init>(com.google.android.gms.internal.drive.zzh):void
        // invoke: com.google.android.gms.drive.events.zzl.zza(com.google.android.gms.drive.events.zzk):void
        // invoke: com.google.android.gms.drive.events.zzd.zza(com.google.android.gms.drive.events.zzb):void
        // invoke: com.google.android.gms.drive.events.zzo.zzz():com.google.android.gms.common.data.DataHolder
        // invoke: com.google.android.gms.drive.MetadataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.internal.drive.zzeh.<init>(com.google.android.gms.drive.MetadataBuffer):void
        // invoke: com.google.android.gms.drive.events.zzq.zza(com.google.android.gms.drive.events.zzn):void
        // invoke: com.google.android.gms.drive.events.zzo.zzaa():boolean
        // invoke: com.google.android.gms.drive.events.zzo.zzab():int
        // invoke: com.google.android.gms.drive.events.zzq.zzc(int):void
        // invoke: com.google.android.gms.drive.events.CompletionListener.onCompletion(com.google.android.gms.drive.events.CompletionEvent):void
        // invoke: com.google.android.gms.drive.events.ChangeListener.onChange(com.google.android.gms.drive.events.ChangeEvent):void
    }
}
