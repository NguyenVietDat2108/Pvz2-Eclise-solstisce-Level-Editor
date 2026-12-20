package com.google.android.gms.auth.api.signin.internal;
// from classes.dex
public final class zzh {
    private static com.google.android.gms.common.logging.Logger zzbd;

    static <clinit>():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "GoogleSignInCommon"
        // type-ref: com.google.android.gms.common.logging.Logger
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.<init>(java.lang.String, java.lang.String[]):void
    }
    public static getSignInResultFromIntent(android.content.Intent):com.google.android.gms.auth.api.signin.GoogleSignInResult {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "googleSignInStatus"
        // const-string: "googleSignInAccount"
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Status):void
    }
    public static zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent {
        // registers=5, insnsUnits=52, instructions=23, tries=0
        // const-string: "getSignInIntent()"
        // const-string: "com.google.android.gms.auth.GOOGLE_SIGN_IN"
        // const-string: "config"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInConfiguration
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.auth.api.signin.internal.SignInHubActivity
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.SignInConfiguration.<init>(java.lang.String, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setClass(android.content.Context, java.lang.Class):android.content.Intent
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
    }
    public static zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions, boolean):com.google.android.gms.common.api.OptionalPendingResult {
        // registers=9, insnsUnits=194, instructions=97, tries=0
        // const-string: "silentSignIn()"
        // const-string: "getEligibleSavedSignInResult()"
        // const-string: "Eligible saved sign in result found"
        // const-string: "trySilentSignIn()"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.auth.api.signin.GoogleSignInResult
        // type-ref: com.google.android.gms.common.api.Status
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzi
        // type-ref: com.google.android.gms.common.api.internal.OptionalPendingResultImpl
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzi():com.google.android.gms.auth.api.signin.GoogleSignInOptions
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getAccount():android.accounts.Account
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getAccount():android.accounts.Account
        // invoke: android.accounts.Account.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isServerAuthCodeRequested():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.isIdTokenRequested():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getServerClientId():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getServerClientId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInOptions.getScopes():java.util.ArrayList
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.containsAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzh():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInAccount.isExpired():boolean
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.common.api.PendingResults.immediatePendingResult(com.google.android.gms.common.api.Result, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.OptionalPendingResult
        // invoke: com.google.android.gms.common.api.Status.<init>(int):void
        // invoke: com.google.android.gms.auth.api.signin.GoogleSignInResult.<init>(com.google.android.gms.auth.api.signin.GoogleSignInAccount, com.google.android.gms.common.api.Status):void
        // invoke: com.google.android.gms.common.api.PendingResults.immediatePendingResult(com.google.android.gms.common.api.Result, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.OptionalPendingResult
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzi.<init>(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
        // invoke: com.google.android.gms.common.api.internal.OptionalPendingResultImpl.<init>(com.google.android.gms.common.api.PendingResult):void
    }
    public static zzc(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "Signing out"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzk
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // field-ref: com.google.android.gms.common.api.Status->RESULT_SUCCESS:com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context):void
        // invoke: com.google.android.gms.common.api.PendingResults.immediatePendingResult(com.google.android.gms.common.api.Status, com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.auth.api.signin.internal.zzk.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    private static zzc(android.content.Context):void {
        // registers=2, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.google.android.gms.common.api.GoogleApiClient
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.zzd(android.content.Context):com.google.android.gms.auth.api.signin.internal.zzp
        // invoke: com.google.android.gms.auth.api.signin.internal.zzp.clear():void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.getAllClients():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.common.api.GoogleApiClient.maybeSignOut():void
        // invoke: com.google.android.gms.common.api.internal.GoogleApiManager.reportSignOut():void
    }
    public static zzd(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "getFallbackSignInIntent()"
        // const-string: "com.google.android.gms.auth.APPAUTH_SIGN_IN"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    public static zzd(com.google.android.gms.common.api.GoogleApiClient, android.content.Context, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // const-string: "Revoking access"
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.auth.api.signin.internal.zzm
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedRefreshToken():java.lang.String
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context):void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzd.zzc(java.lang.String):com.google.android.gms.common.api.PendingResult
        // invoke: com.google.android.gms.auth.api.signin.internal.zzm.<init>(com.google.android.gms.common.api.GoogleApiClient):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public static zze(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "getNoImplementationSignInIntent()"
        // const-string: "com.google.android.gms.auth.NO_IMPL"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.auth.api.signin.internal.zzh->zzbd:com.google.android.gms.common.logging.Logger
        // invoke: com.google.android.gms.common.logging.Logger.d(java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.auth.api.signin.internal.zzh.zzc(android.content.Context, com.google.android.gms.auth.api.signin.GoogleSignInOptions):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
}
