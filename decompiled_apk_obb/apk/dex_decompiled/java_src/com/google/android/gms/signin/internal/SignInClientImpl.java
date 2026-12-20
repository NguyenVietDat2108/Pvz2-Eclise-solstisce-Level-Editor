package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public class SignInClientImpl extends com.google.android.gms.common.internal.GmsClient implements com.google.android.gms.signin.zae {
    public static final int zaa;
    private final boolean zab;
    private final com.google.android.gms.common.internal.ClientSettings zac;
    private final android.os.Bundle zad;
    private final java.lang.Integer zae;

    public <init>(android.content.Context, android.os.Looper, boolean, com.google.android.gms.common.internal.ClientSettings, android.os.Bundle, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void {
        // registers=15, insnsUnits=25, instructions=16, tries=0
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zab:boolean
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zad:android.os.Bundle
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zae:java.lang.Integer
        // invoke: com.google.android.gms.common.internal.GmsClient.<init>(android.content.Context, android.os.Looper, int, com.google.android.gms.common.internal.ClientSettings, com.google.android.gms.common.api.GoogleApiClient$ConnectionCallbacks, com.google.android.gms.common.api.GoogleApiClient$OnConnectionFailedListener):void
        // invoke: com.google.android.gms.common.internal.ClientSettings.zad():java.lang.Integer
    }
    public static createBundleFromClientSettings(com.google.android.gms.common.internal.ClientSettings):android.os.Bundle {
        // registers=5, insnsUnits=76, instructions=34, tries=0
        // const-string: "com.google.android.gms.signin.internal.clientRequestedAccount"
        // const-string: "com.google.android.gms.common.internal.ClientSettings.sessionId"
        // const-string: "com.google.android.gms.signin.internal.offlineAccessRequested"
        // const-string: "com.google.android.gms.signin.internal.idTokenRequested"
        // const-string: "com.google.android.gms.signin.internal.serverClientId"
        // const-string: "com.google.android.gms.signin.internal.usePromptModeForAuthCode"
        // const-string: "com.google.android.gms.signin.internal.forceCodeForRefreshToken"
        // const-string: "com.google.android.gms.signin.internal.hostedDomain"
        // const-string: "com.google.android.gms.signin.internal.logSessionId"
        // const-string: "com.google.android.gms.signin.internal.waitForAccessTokenRefresh"
        // type-ref: android.os.Bundle
        // invoke: com.google.android.gms.common.internal.ClientSettings.zac():com.google.android.gms.signin.SignInOptions
        // invoke: com.google.android.gms.common.internal.ClientSettings.zad():java.lang.Integer
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccount():android.accounts.Account
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
    }
    protected final createServiceInterface(android.os.IBinder):android.os.IInterface {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "com.google.android.gms.signin.internal.ISignInService"
        // type-ref: com.google.android.gms.signin.internal.zaf
        // type-ref: com.google.android.gms.signin.internal.zaf
        // type-ref: com.google.android.gms.signin.internal.zaf
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.signin.internal.zaf.<init>(android.os.IBinder):void
    }
    protected final getGetServiceRequestExtraArgs():android.os.Bundle {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // const-string: "com.google.android.gms.signin.internal.realClientPackageName"
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zad:android.os.Bundle
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zad:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRealClientPackageName():java.lang.String
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.ClientSettings.getRealClientPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public final getMinApkVersion():int {
        // registers=2, insnsUnits=4, instructions=2, tries=0
    }
    protected final getServiceDescriptor():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.signin.internal.ISignInService"
    }
    protected final getStartServiceAction():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.signin.service.START"
    }
    public final requiresSignIn():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zab:boolean
    }
    public final zaa(com.google.android.gms.signin.internal.zae):void {
        // registers=9, insnsUnits=99, instructions=49, tries=2
        // const-string: "Expecting a valid ISignInCallbacks"
        // const-string: "<<default account>>"
        // const-string: "SignInClientImpl"
        // const-string: "Remote service probably died when signIn is called"
        // const-string: "ISignInCallbacks#onSignInComplete should be executed from the same process, unexpected RemoteException."
        // type-ref: com.google.android.gms.common.internal.zat
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.signin.internal.zaf
        // type-ref: com.google.android.gms.signin.internal.zai
        // type-ref: com.google.android.gms.signin.internal.zak
        // type-ref: com.google.android.gms.common.ConnectionResult
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zac:com.google.android.gms.common.internal.ClientSettings
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zae:java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.ClientSettings.getAccountOrDefault():android.accounts.Account
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.getContext():android.content.Context
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getInstance(android.content.Context):com.google.android.gms.auth.api.signin.internal.Storage
        // invoke: com.google.android.gms.auth.api.signin.internal.Storage.getSavedDefaultGoogleSignInAccount():com.google.android.gms.auth.api.signin.GoogleSignInAccount
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.common.internal.zat.<init>(android.accounts.Account, int, com.google.android.gms.auth.api.signin.GoogleSignInAccount):void
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.getService():android.os.IInterface
        // invoke: com.google.android.gms.signin.internal.zai.<init>(int, com.google.android.gms.common.internal.zat):void
        // invoke: com.google.android.gms.signin.internal.zaf.zag(com.google.android.gms.signin.internal.zai, com.google.android.gms.signin.internal.zae):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.signin.internal.zak.<init>(int, com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.internal.zav):void
        // invoke: com.google.android.gms.signin.internal.zae.zab(com.google.android.gms.signin.internal.zak):void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public final zab(com.google.android.gms.common.internal.IAccountAccessor, boolean):void {
        // registers=5, insnsUnits=30, instructions=15, tries=1
        // const-string: "SignInClientImpl"
        // const-string: "Remote service probably died when saveDefaultAccount is called"
        // type-ref: com.google.android.gms.signin.internal.zaf
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zae:java.lang.Integer
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.getService():android.os.IInterface
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.signin.internal.zaf.zaf(com.google.android.gms.common.internal.IAccountAccessor, int, boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public final zac():void {
        // registers=3, insnsUnits=30, instructions=15, tries=1
        // const-string: "SignInClientImpl"
        // const-string: "Remote service probably died when clearAccountFromSessionStore is called"
        // type-ref: com.google.android.gms.signin.internal.zaf
        // type-ref: java.lang.Integer
        // field-ref: com.google.android.gms.signin.internal.SignInClientImpl->zae:java.lang.Integer
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.getService():android.os.IInterface
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.signin.internal.zaf.zae(int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public final zad():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$LegacyClientCallbackAdapter.<init>(com.google.android.gms.common.internal.BaseGmsClient):void
        // invoke: com.google.android.gms.signin.internal.SignInClientImpl.connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void
    }
}
