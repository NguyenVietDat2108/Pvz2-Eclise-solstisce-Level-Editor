package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
final class SignInHubActivity$zzc implements androidx.loader.app.LoaderManager$LoaderCallbacks {
    private final com.google.android.gms.auth.api.signin.internal.SignInHubActivity zzbz;

    private <init>(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc->zzbz:com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.auth.api.signin.internal.SignInHubActivity, com.google.android.gms.auth.api.signin.internal.zzy):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc.<init>(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):void
    }
    public final onCreateLoader(int, android.os.Bundle):androidx.loader.content.Loader {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.zze
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc->zzbz:com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getAllClients():java.util.Set
        // invoke: com.google.android.gms.auth.api.signin.internal.zze.<init>(android.content.Context, java.util.Set):void
    }
    public final onLoadFinished(androidx.loader.content.Loader, java.lang.Object):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc->zzbz:com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc->zzbz:com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc->zzbz:com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):int
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzd(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.setResult(int, android.content.Intent):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.finish():void
    }
    public final onLoaderReset(androidx.loader.content.Loader):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
