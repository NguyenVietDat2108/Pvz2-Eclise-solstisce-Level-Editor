package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfgs extends android.content.BroadcastReceiver {
    final com.google.android.gms.internal.ads.zzfgt zza;

    <init>(com.google.android.gms.internal.ads.zzfgt):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfgs->zza:com.google.android.gms.internal.ads.zzfgt
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=75, instructions=39, tries=0
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "android.intent.action.SCREEN_ON"
        // const-string: "keyguard"
        // type-ref: android.app.KeyguardManager
        // field-ref: com.google.android.gms.internal.ads.zzfgs->zza:com.google.android.gms.internal.ads.zzfgt
        // field-ref: com.google.android.gms.internal.ads.zzfgs->zza:com.google.android.gms.internal.ads.zzfgt
        // field-ref: com.google.android.gms.internal.ads.zzfgs->zza:com.google.android.gms.internal.ads.zzfgt
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfgt.zzf(com.google.android.gms.internal.ads.zzfgt, boolean):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfgt.zzf(com.google.android.gms.internal.ads.zzfgt, boolean):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.KeyguardManager.inKeyguardRestrictedInputMode():boolean
        // invoke: com.google.android.gms.internal.ads.zzfgt.zzf(com.google.android.gms.internal.ads.zzfgt, boolean):void
    }
}
