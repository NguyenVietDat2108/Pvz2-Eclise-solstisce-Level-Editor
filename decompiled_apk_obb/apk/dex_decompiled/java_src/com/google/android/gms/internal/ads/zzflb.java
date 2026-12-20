package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzflb implements com.google.android.gms.tasks.OnCompleteListener {
    private final com.google.android.gms.internal.ads.zzfsu zza;

    <init>(com.google.android.gms.internal.ads.zzfsu):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzflb->zza:com.google.android.gms.internal.ads.zzfsu
        // invoke: java.lang.Object.<init>():void
    }
    public final onComplete(com.google.android.gms.tasks.Task):void {
        // registers=4, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzflb->zza:com.google.android.gms.internal.ads.zzfsu
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: com.google.android.gms.internal.ads.zzfsu.cancel(boolean):boolean
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfsu.zzp(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.internal.ads.zzfsu.zzq(java.lang.Throwable):boolean
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
