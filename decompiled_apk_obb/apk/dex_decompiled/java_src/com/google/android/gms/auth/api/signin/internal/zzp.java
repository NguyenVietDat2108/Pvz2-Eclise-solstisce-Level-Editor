package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzp {
    private static com.google.android.gms.auth.api.signin.internal.zzp zzbn;
    private com.google.android.gms.auth.api.signin.internal.Storage zzbo;
    private com.google.android.gms.auth.api.signin.GoogleSignInAccount zzbp;
    private com.google.android.gms.auth.api.signin.GoogleSignInOptions zzbq;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbo:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbp:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbo:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbq:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedDefaultGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedDefaultGoogleSignInOptions():com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
    public static zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zze(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
    }
    private static zze(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzp
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzp
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbn:com.google.android.gms.auth.api.signin.internal.zzp
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbn:com.google.android.gms.auth.api.signin.internal.zzp
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbn:com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.<init>(android.content.Context):void
    }
    public final clear():void {
        // registers=2, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbo:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbp:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbq:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.clear():void
    }
    public final zzc(com.google.android.gms.auth.api.signin.GoogleSignInOptions, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbo:com.google.android.gms.auth.api.signin.internal.Storage
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbp:com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbq:com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.saveDefaultGoogleSignInAccount(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
    }
    public final zzh():com.google.android.gms.auth.api.signin.GoogleSignInAccount {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbp:com.google.android.gms.auth.api.signin.GoogleSignInAccount
    }
    public final zzi():com.google.android.gms.auth.api.signin.GoogleSignInOptions {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzp->zzbq:com.google.android.gms.auth.api.signin.GoogleSignInOptions
    }
}
