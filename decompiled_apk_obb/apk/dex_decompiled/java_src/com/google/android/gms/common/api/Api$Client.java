package com.google.android.gms.common.api;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public  abstract interface Api$Client implements com.google.android.gms.common.api.Api$AnyClient {
    public abstract connect(com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks):void {
    }
    public abstract disconnect():void {
    }
    public abstract disconnect(java.lang.String):void {
    }
    public abstract dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
    }
    public abstract getAvailableFeatures():com.google.android.gms.common.Feature[] {
    }
    public abstract getEndpointPackageName():java.lang.String {
    }
    public abstract getLastDisconnectMessage():java.lang.String {
    }
    public abstract getMinApkVersion():int {
    }
    public abstract getRemoteService(com.google.android.gms.common.internal.IAccountAccessor, java.util.Set):void {
    }
    public abstract getRequiredFeatures():com.google.android.gms.common.Feature[] {
    }
    public abstract getScopesForConnectionlessNonSignIn():java.util.Set {
    }
    public abstract getServiceBrokerBinder():android.os.IBinder {
    }
    public abstract getSignInIntent():android.content.Intent {
    }
    public abstract isConnected():boolean {
    }
    public abstract isConnecting():boolean {
    }
    public abstract onUserSignOut(com.google.android.gms.common.internal.BaseGmsClient$SignOutCallbacks):void {
    }
    public abstract providesSignIn():boolean {
    }
    public abstract requiresAccount():boolean {
    }
    public abstract requiresGooglePlayServices():boolean {
    }
    public abstract requiresSignIn():boolean {
    }
}
