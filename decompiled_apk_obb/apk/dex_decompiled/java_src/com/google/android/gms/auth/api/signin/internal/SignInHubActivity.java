package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public class SignInHubActivity extends androidx.fragment.app.FragmentActivity {
    private static boolean zzbt;
    private boolean zzbu;
    private com.google.android.gms.auth.api.signin.internal.SignInConfiguration zzbv;
    private boolean zzbw;
    private int zzbx;
    private android.content.Intent zzby;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbu:boolean
        // invoke: androidx.fragment.app.FragmentActivity.<init>():void
    }
    static zzc(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbx:int
    }
    private final zzc(int):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "googleSignInStatus"
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbt:boolean
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.setResult(int, android.content.Intent):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.finish():void
    }
    static zzd(com.google.android.gms.auth.api.signin.internal.SignInHubActivity):android.content.Intent {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzby:android.content.Intent
    }
    private final zzn():void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbt:boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.getSupportLoaderManager():androidx.loader.app.LoaderManager
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity$zzc.<init>(com.google.android.gms.auth.api.signin.internal.SignInHubActivity, com.google.android.gms.auth.api.signin.internal.zzy):void
        // invoke: androidx.loader.app.LoaderManager.initLoader(int, android.os.Bundle, androidx.loader.app.LoaderManager$LoaderCallbacks):androidx.loader.content.Loader
    }
    public dispatchPopulateAccessibilityEvent(android.view.accessibility.AccessibilityEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected onActivityResult(int, int, android.content.Intent):void {
        // registers=7, insnsUnits=97, instructions=48, tries=0
        // const-string: "signInAccount"
        // const-string: "googleSignInAccount"
        // const-string: "errorCode"
        // type-ref: com.google.android.gms.auth.api.signin.SignInAccount
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbu:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbv:com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbw:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbx:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzby:android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.setResult(int):void
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.auth.api.signin.SignInAccount.getGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.SignInAccount.getGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInConfiguration.zzm():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzc(com.google.android.gms.auth.api.signin.GoogleSignInOptions, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzn():void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(int):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(int):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=9, insnsUnits=210, instructions=103, tries=1
        // const-string: "com.google.android.gms.auth.NO_IMPL"
        // const-string: "com.google.android.gms.auth.GOOGLE_SIGN_IN"
        // const-string: "AuthSignInClient"
        // const-string: "com.google.android.gms.auth.APPAUTH_SIGN_IN"
        // const-string: "Unknown action: "
        // const-string: "config"
        // const-string: "Activity started with invalid configuration."
        // const-string: "com.google.android.gms"
        // const-string: "Could not launch sign in Intent. Google Play Service is probably being updated..."
        // const-string: "signingInGoogleApiClients"
        // const-string: "signInResultCode"
        // const-string: "signInResultData"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbv:com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbt:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbt:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbv:com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbu:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbw:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbx:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzby:android.content.Intent
        // invoke: androidx.fragment.app.FragmentActivity.onCreate(android.os.Bundle):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(int):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.finish():void
        // invoke: android.content.Intent.getBundleExtra(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.setResult(int):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.finish():void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.setResult(int):void
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(int):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.startActivityForResult(android.content.Intent, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzc(int):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInHubActivity.zzn():void
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "signingInGoogleApiClients"
        // const-string: "signInResultCode"
        // const-string: "signInResultData"
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbw:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbw:boolean
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzbx:int
        // field-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity->zzby:android.content.Intent
        // invoke: androidx.fragment.app.FragmentActivity.onSaveInstanceState(android.os.Bundle):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
}
